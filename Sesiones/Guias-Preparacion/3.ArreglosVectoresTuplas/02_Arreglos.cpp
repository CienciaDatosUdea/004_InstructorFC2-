#include<cmath>
#include<iostream>
#include<cstdio>
#include <typeinfo>//ver tipo de variable
//#include <Eigen/Dense>

using namespace std;

int main(){
    int i;
    int ages[]={1, 4, 5};
    string names[]={"Pepe", "Grillo", "Happy"};
    double test[10] = {}; //inicializa en cero
    std::vector<double> v(1000, 1.0);
    
    
    
    // test.size();      // número de elementos
    // test.empty();     // si está vacío
    // test.clear();     // elimina todos los elementos
    // test.push_back(9.9); // añade al final
    // test.resize(20);  // cambia tamaño (nuevos elementos en 0.0)
    cout<<ages[0];
    cout<<ages[1];
    cout<<ages[2];
    cout<<"-----------------\n";    
    //  cout<<ages[3];
    //    cout<<ages[4];
    for(i=0;i<10;i=i+1)
        cout<<test[i]<<"\n";

    for(i=0;i<1000;i=i+1)
        cout<<v.at(i)<<"\n";

    for(i=0;i<v.size();i=i+1)
        cout<<v.at(i)<<"\n";
    cout<<"-----\n";

    for (double valor : v){
        std::cout << valor << "\n";
    }

    for (double &u: v){
            u=1+1;
    }
    for (double &valor : v) {
        valor = 3.140;  // Modifica directamente el vector
    }
    cout<<v.at(10);
    
    cout<<"----------------------------\n";
    std::vector<double> U(100, 10.);
    U[0]=-10.0;
    cout<<M_PI;    
    cout<<U[0];
    // No es tan eficiente
    std::vector< std::vector<double>> A(100, std::vector<double>(100, 0));   
    A[0][0] = 1;
    cout<<"\n"<<A[0][0];

    //Es eficient 
    // Eigen::MatrixXd A(100, 100);
    // A.setZero();

    // Eigen::MatrixXd B(100, 100);
    // B.setZero();
    
    // Eigen::MatrixXd A(100, 100);
    // Eigen::MatrixXd B = A.transpose() * A;

    
return 0;
}


// int D = profundidad;  // dimensión 0 (por ejemplo, capas)
// int R = filas;        // dimensión 1
// int C = columnas;     // dimensión 2
// std::vector<double> matriz(D * R * C, 0.0);
// matriz[d * R * C + i * C + j];  // acceso a (d, i, j)

// matriz(i, j, c)