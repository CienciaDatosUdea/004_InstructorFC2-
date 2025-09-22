
#include<iostream>
using namespace std;

int funcion1(int);

int root(){
 int fac, n;
cout<<"Ingrese un numero"<<endl;
cin>> n;
 fac = funcion1(n);

cout<<"El factorial de "<<n<<" es: "<<fac<<endl;

return 0;
}

int funcion1(int n){
    int n_fact=1, i;

    for (i=1 ;i<=n; i++){
        n_fact =  n_fact* i;
    }
    return n_fact;
}                                                        

//conda activate root
//TF2 f2("cos","cos(x)",0,10)
//Lo que acompaña a TF es la dimensión
//TCanvas *cv = new TCanvas("cv", "mycanvas",0,0,720,1080)
// TF1 *f2 = new TF1("2ndFunc","cos(x)",-10,10)
// TF -> funcion
// TH -> Histograma
// TH1F *h4 = new TH1F("hist","Histogram",1000,-10,10)
// h4 ->FillRandom("Func",1000)
