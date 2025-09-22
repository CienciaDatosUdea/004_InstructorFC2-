
#include <iostream>
#include <cmath>
using namespace std;

int main(){
    float A[15];
    
for (int i=1; i<=15; i++){
    A[i] = 30 + rand()%(101-30);
    cout<<"El elemento "<<i<<" es "<<A[i]<<endl;
}
cout<<"   "<<endl;
for (int k=1; k<=15; k++){
for (int i=1; i<=15; i++){
    for (int j=i ; j<=15; j++){
        if (i!=j){
            if (A[i]>A[j]){
                float pivot = A[j];
                A[j] = A[i];
                A[i] = pivot;
            }
            else{
                break;  
            }
        }

    }

}}
cout<<sizeof(A)/sizeof(A[0])<<endl;
for (int i=1; i<=15; i++){
    cout<<"El elemento "<<i<<" es "<<A[i]<<endl;

}
}