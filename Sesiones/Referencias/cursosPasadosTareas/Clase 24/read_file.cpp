#include <iostream>
#include <TCanvas.h>
#include <TH1F.h>
#include <TF1.h>
#include <TFile.h>
#include <cmath>


double finiteDifferenceSecondDerivative(TF1 *f, double x, double h) {
    return (f->Eval(x + h) - 2*f->Eval(x) + f->Eval(x - h)) / (h * h);
}

using namespace std;

int read_file() {

    float inflection_points[2];
    // Abrir el archivo y obtener el histograma
    TFile *f = new TFile("EffHY.root", "READ");
    TH1F *h1 = (TH1F*)f->Get("hitsY5430;1");

    TCanvas *cv = new TCanvas("cv", "Mi Canvas", 0, 0, 720, 1080);

    float min = h1->GetXaxis()->GetXmin();
    float max = h1->GetXaxis()->GetXmax();

    h1->Fit("gaus");


    TF1 *gausFit = h1->GetFunction("gaus");
    double mean = gausFit->GetParameter(1);  
    float val_bin1 = h1->GetBinContent(1);
    float N_bins = h1->GetNbinsX();  
    float val_binN = h1->GetBinContent(N_bins);

    // Mostrar los valores
    cout << "Min: " << min << endl;
    cout << "Max: " << max << endl;
    cout << "Media del ajuste Gaussiano: " << mean << endl;
    cout << "Valor del primer bin: " << val_bin1 << endl;

    TF1 *sigmoide = new TF1("sigmoide", "[0] / (1 + exp(-[1]*(x - [2]))) + [3] + [4] / (1 + exp(-[5]*(x - [6]))) + [7]", min, max);

    sigmoide->SetParameters(1.0, 1.0, mean, val_bin1, -1.0, 1.0, mean, val_binN);


    h1->Fit(sigmoide,"R");

    h1->Draw();

    double h = 0.1;  // Step size for finite differences
    double previousSecondDerivative = finiteDifferenceSecondDerivative(sigmoide, min, h);

    // Scan across the range of the function to detect inflection points
    for (double x = min + h; x < max - h; x += h) {
        double secondDerivative = finiteDifferenceSecondDerivative(sigmoide, x, h);
        
        // Detect when the second derivative changes sign
        if (previousSecondDerivative * secondDerivative < 0) {
            if(inflection_points[0]==0){inflection_points[0]=x;}
            else if(inflection_points[0] != 0 && inflection_points[1] == 0){inflection_points[1]=x;}            
            cout << "Inflection point detected at x = " << x << endl;  // Print the inflection point
        }

        previousSecondDerivative = secondDerivative;  // Update the previous second derivative
    }
    float mean_value = (inflection_points[0]+inflection_points[1])/2;
    cout<<"Punto medio del detector: "<<mean_value<<endl;

    return 0;  
}
