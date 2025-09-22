#include <iostream>
#include <cctype>
using namespace std;

void convertirAMayusculas(char *);
void imprimirCaracteres(const char *);

int main(){

cout<<"Apuntador no constante a datos no contantes"<<endl;
char frase[] = "caracTeres y $32.98";

cout<<"La frase antes de la conversión "<<frase;
convertirAMayusculas(frase);
cout<<"\n La frase después de la conversión "<<frase<<endl;
cout<<endl;

cout<<"Apuntador no constante a datos contantes"<<endl;

const char frase2[] = "imprimir caracteres de una cadena";
cout<<"La cadena es: \n";
imprimirCaracteres(frase2);
cout<<endl;

    return 0;
}

void convertirAMayusculas(char *sPtr){

    while(*sPtr != '\0'){
        if (islower(*sPtr)){
            *sPtr = toupper(*sPtr);
            }
        sPtr++;
        
    }
}



void imprimirCaracteres(const char *sPtr){

    for ( ; *sPtr != '\0';sPtr++){
     cout<< *sPtr;   
    }
}



