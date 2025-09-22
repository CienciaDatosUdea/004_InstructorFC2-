#include <iostream>
#include <fstream>
#include "TH1F.h"
#include "TF1.h"
#include "TCanvas.h"
#include "TFile.h"
#include <cmath>

using namespace std;

double finiteDifferenceSecondDerivative(TF1 *f, double x, double h) {
    return (f->Eval(x + h) - 2 * f->Eval(x) + f->Eval(x - h)) / (h * h);
}

int read_all_hist() {
    // Open the ROOT file
    TFile *f = new TFile("EffHY.root", "READ");

    // Check if the file is valid
    if (!f || f->IsZombie()) {
        cout << "Failed to open the file!" << endl;
        return 1;
    }

    // Create an output file to store the results
    ofstream outFile("inflection_points.txt");
    if (!outFile.is_open()) {
        cout << "Failed to open the output file!" << endl;
        return 1;
    }

    // Iterate over all keys in the ROOT file
    TIter next(f->GetListOfKeys());
    TKey *key;
    
    while ((key = (TKey*)next())) {
        TObject *obj = key->ReadObj();
        TH1F *h1 = dynamic_cast<TH1F*>(obj);

        if (!h1) {
            continue;  // Skip if not a histogram
        }
        float min = h1->GetXaxis()->GetXmin();
        float max = h1->GetXaxis()->GetXmax();

        h1->Fit("gaus");

        TF1 *gausFit = h1->GetFunction("gaus");
        double mean = gausFit->GetParameter(1);
        float val_bin1 = h1->GetBinContent(1);
        float numbins = h1->GetNbinsX();
        float val_binf = h1->GetBinContent(numbins);
        float Inflexions[2] = {0};

        cout << "Processing histogram: " << key->GetName() << endl;
        cout << "Media del ajuste Gaussiano: " << mean << endl;
        TF1 *sigmoidedoble = new TF1("sigmoidedoble", "[0] / (1 + exp(-[1]*(x - [2]))) + [3] + [4] / (1 + exp(-[5]*(x - [6]))) + [7]", min, max);

        sigmoidedoble->SetParameters(1.0, 1.0, mean, val_bin1, -1.0, 1.0, mean, val_binf);
        sigmoidedoble->SetParLimits(0, 0, 10.0);
        sigmoidedoble->SetParLimits(1, 0, 1.0);
        sigmoidedoble->SetParLimits(2, min, max);
        sigmoidedoble->SetParLimits(3, 0, val_bin1);
        sigmoidedoble->SetParLimits(4, -10.0, 0);
        sigmoidedoble->SetParLimits(5, 0, 10);
        sigmoidedoble->SetParLimits(6, min, max);
        sigmoidedoble->SetParLimits(7, 0, val_binf);
        
        h1->Fit(sigmoidedoble, "R");
        //h1->Draw();

        // Finite difference method for finding inflection points
        double h = 0.1;  // Step size for finite differences
        double previousSecondDerivative = finiteDifferenceSecondDerivative(sigmoidedoble, min, h);

        // Scan across the range of the function to detect inflection points
        for (double x = min + h; x < max - h; x += h) {
            double secondDerivative = finiteDifferenceSecondDerivative(sigmoidedoble, x, h);
            
            // Detect when the second derivative changes sign
            if (previousSecondDerivative * secondDerivative < 0) {
                if (Inflexions[0] == 0) {
                    Inflexions[0] = x;  // First inflection point
                } else if (Inflexions[0] != 0 && Inflexions[1] == 0) {
                    Inflexions[1] = x;  // Second inflection point
                }
                cout << "Inflection point detected at x = " << x << endl;
            }

            previousSecondDerivative = secondDerivative;  // Update the previous second derivative
        }

        // Calculate the average of the two inflection points (if found)
        float Val = 0;
        if (Inflexions[0] != 0 && Inflexions[1] != 0) {
            Val = (Inflexions[0] + Inflexions[1]) / 2;
            cout << "Punto medio del detector: " << Val << endl;
        } else {
            cout << "Not enough inflection points detected." << endl;
        }
        float difference = Val - mean;
        // Save the result to the text file
        cout << Val << endl;
        outFile << difference << endl;
    }
s
    // Close the output file
    outFile.close();

    return 0;
}
