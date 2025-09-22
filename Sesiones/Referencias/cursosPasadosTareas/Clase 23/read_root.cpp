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

int read_root() {

    TCanvas *cv = new TCanvas("cv", "Mi Canvas", 0, 0, 720, 1080);

    TFile *f = new TFile("XXXTENTATION.root", "READ");

    f->ls();  // Lista las claves del archivo

    TIter next(f->GetListOfKeys());  // Itera sobre las claves del archivo

    TKey *key = (TKey*)next();  // Obtiene la primera clave


    TH1F *XXXTENTATION = (TH1F*)key->ReadObj();
    XXXTENTATION->Draw();  // Dibuja el histograma

    return 0;  // Asegurarse de devolver un valor
}


