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

int read_root_file() {	

    TFile *f = new TFile("XXXTENTATION.root", "READ");

    TH1F *XXXTENTATION = (TH1F*)f->Get("Hist;1");

    TCanvas *cv = new TCanvas("cv", "Mi Canvas", 0, 0, 720, 1080);


    XXXTENTATION->Draw();


    return 0;  // Asegurarse de devolver un valor
}


