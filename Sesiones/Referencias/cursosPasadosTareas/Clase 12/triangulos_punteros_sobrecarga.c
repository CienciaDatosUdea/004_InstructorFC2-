
#include <iostream>
#include <cmath>
using namespace std;

class Triangulos{
    private:
        float base;
        float altura;

    public:
        Triangulos(float,float);
        Triangulos(float);
        float Area();
}

Triangulos::Triangulos(float base, float altura){
    Base = base;
    Altura = altura;
}

Triangulos::Triangulos(float base){
    Base = base;
    Altura = sqrt(3)*base/2;
}

void Triangulo::Area(){
    float area;
    area = Base * Altura/2;
    cout<<"El area del triangulo es:"<<area<<endl;
}
   


int main(){

float l1,l2;

cout<<"Valor 1:"<<endl; cin>>l1;
cout<<"Valor 1:"<<endl; cin>>l2;

float *l2P = &l2;

if (&l2 != NULL){

    Triangulos AT(l1,l2);
    AT.Area();

}
if (&l2 == NULL){

    Triangulos AT(l1);
    AT.Area();

}

return 0;
}
