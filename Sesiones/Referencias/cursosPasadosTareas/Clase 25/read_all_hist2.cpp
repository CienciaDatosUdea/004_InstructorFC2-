#include <iostream>
#include <fstream>
#include <TCanvas.h>
#include <TH1F.h>
#include <TF1.h>
#include <TFile.h>
#include <TKey.h>
#include <cmath>

double finiteDifferenceSecondDerivative(TF1 *f, double x, double h) {
    return (f->Eval(x + h) - 2*f->Eval(x) + f->Eval(x - h)) / (h * h);
}

using namespace std;

int read_all_hist2() {
    // Abrir el archivo y obtener la lista de claves
    TFile *f = new TFile("EffHY.root", "READ");
    TIter nextKey(f->GetListOfKeys());
    TKey *key;
    
    // Abrir el archivo de salida para guardar los resultados
    ofstream outputFile("output.txt");

    // Escribir encabezado en el archivo
    outputFile << "Histograma\tMedia Gaussiana\tPunto Medio del Detector\tDelta" << endl;

    while ((key = (TKey*)nextKey())) {
        // Obtener el objeto usando la clave
        TObject *obj = key->ReadObj();
        
        // Verificar si el objeto es un histograma
        if (obj->IsA()->InheritsFrom(TH1::Class())) {
            TH1F *h1 = (TH1F*)obj;

            float min = h1->GetXaxis()->GetXmin();
            float max = h1->GetXaxis()->GetXmax();

            h1->Fit("gaus");

            TF1 *gausFit = h1->GetFunction("gaus");
            double mean = gausFit->GetParameter(1);  // Media Gaussiana
            float val_bin1 = h1->GetBinContent(1);
            float N_bins = h1->GetNbinsX();  
            float val_binN = h1->GetBinContent(N_bins);

            TF1 *sigmoide = new TF1("sigmoide", "[0] / (1 + exp(-[1]*(x - [2]))) + [3] + [4] / (1 + exp(-[5]*(x - [6]))) + [7]", min, max);

            sigmoide->SetParameters(1.0, 1.0, mean, val_bin1, -1.0, 1.0, mean, val_binN);
            sigmoide->SetParLimits(0, 0, 10.0);
            sigmoide->SetParLimits(1, 0, 1.0);
            sigmoide->SetParLimits(2, min, max);
            sigmoide->SetParLimits(3, 0, val_bin1);
            sigmoide->SetParLimits(4, -10.0, 0);
            sigmoide->SetParLimits(5, 0, 10);
            sigmoide->SetParLimits(6, min, max);
            sigmoide->SetParLimits(7, 0, val_binN);

            h1->Fit(sigmoide, "R");

            // Reset inflection points array for each histogram
            float inflection_points[2] = {};

            double h = 0.1;  // Step size for finite differences
            double previousSecondDerivative = finiteDifferenceSecondDerivative(sigmoide, min, h);

            // Detectar puntos de inflexión
            for (double x = min + h; x < max - h; x += h) {
                double secondDerivative = finiteDifferenceSecondDerivative(sigmoide, x, h);
                
                if (previousSecondDerivative * secondDerivative < 0) {
                    if (inflection_points[0] == 0) {
                        inflection_points[0] = x;
                    } else if (inflection_points[0] != 0 && inflection_points[1] == 0) {
                        inflection_points[1] = x;            
                    }
                }

                previousSecondDerivative = secondDerivative;
            }

            // Calcular el punto medio del detector
            float mean_value = (inflection_points[0] + inflection_points[1]) / 2;

            // Calcular la diferencia entre las medias (delta)
            float delta = mean_value - mean;

            // Escribir los resultados en el archivo
            if(fabs(delta)<100){
                outputFile << key->GetName() << "\t" << mean << "\t" << mean_value << "\t" << delta << endl;
            }
        }
    }

    // Cerrar el archivo de salida
    outputFile.close();

    return 0;  
}
