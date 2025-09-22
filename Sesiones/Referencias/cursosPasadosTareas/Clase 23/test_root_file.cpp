#include <iostream>
#include <TCanvas.h>
#include <TH1F.h>
#include <TF1.h>
#include <TH2F.h>
#include <cctype>
#include <fstream>
#include <TFile.h>
#include <cmath>

using namespace std;

int test_root_file() {	

    TFile *f = new TFile("XXXTENTATION.root", "READ");

    TCanvas *cv = new TCanvas("cv", "Mi Canvas", 0, 0, 720, 1080);

    Hist->Draw();

    int bins = Hist-> GetNbinsX();

    cout << "los bines son: " << bins<<endl;



    return 0;  // Asegurarse de devolver un valor
}
