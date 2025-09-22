#include <iostream>
#include <TCanvas.h>
#include <TH1F.h>
#include <TF1.h>


int fits(){


TCanvas *cv = new TCanvas("cv", "mycanvas",0,0,720,1080);

TH1F *h1 = new TH1F("hist1","Histogram",100,-10,10);
h1 -> FillRandom("gaus",1000);
h1 -> Draw();

h1->Fit("gaus");

cv->Update();


auto c1 = new TCanvas("c1", "A Simple Graph with error bar", 200,10,700,500);
c1 -> SetFillColor(42);
c1 -> SetGrid();
c1 -> GetFrame() -> SetFillColor(21);
c1 -> GetFrame() -> SetBorderSize(12);

const Int_t n = 10;
Double_t x[n] = {1.28,1.48,2.15,2.60,0.9,2.81,3.45,4.1,5.3,6.1};
Double_t y[n] = {20,30,40,55,25,65,70,80,100,90};
Double_t ex[n] = {0.06,0.02,0.04,0.02,0.05,0.03,0.03,0.04,0.01,0.03};
Double_t ey[n] = {1,1,1,1,1,1,1,1,1,1};

auto gr = new TGraphErrors(n,x,y,ex,ey);
gr -> SetTitle("TGraphErrors Example");
gr -> SetMarkerColor(4);
gr -> SetMarkerStyle(21);
gr -> Draw("AP");

gr -> Fit("pol1");

return 0;
}

