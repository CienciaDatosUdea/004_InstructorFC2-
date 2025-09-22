#include <iostream>
#include <TCanvas.h>
#include <TH1F.h>
#include <TF1.h>


int MRUA(){



auto c1 = new TCanvas("c1", "A Simple Graph with error bar", 200,10,700,500);
c1 -> SetFillColor(42);
c1 -> SetGrid();
c1 -> GetFrame() -> SetFillColor(21);
c1 -> GetFrame() -> SetBorderSize(12);

const Int_t n = 10;
Double_t x[n] = {0.794,1.139,1.415,1.624,1.818,1.981,2.143,2.277,2.414,2.534};
Double_t y[n] = {20,30,40,50,60,70,80,90,100,110};
Double_t ex[n] = {0.003,0.004,0.007,0.005,0.002,0.003,0.003,0.003,0.001,0.002};
Double_t ey[n] = {1,1,1,1,1,1,1,1,1,1};

auto gr = new TGraphErrors(n,x,y,ex,ey);
gr -> SetTitle("TGraphErrors Example");
gr -> SetMarkerColor(4);
gr -> SetMarkerStyle(21);
gr -> Draw("AP");

gr -> Fit("pol2");

return 0;
}

