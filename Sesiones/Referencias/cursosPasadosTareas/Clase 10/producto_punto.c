#include <iostream>
#include <cmath>
using namespace std;

float cdot(float vec_1[], float vec_2[]);
float* unit_vect(float vec[]);

int main() {
    float A[3] = {1, 2, 3};  
    float B[3] = {2, 2, 2};  

    float dot_product = cdot(A, B);  

    cout << "El producto punto es: " << dot_product << endl;

    float* A_norm = unit_vect(A); 

    cout << "El producto punto es: [" ;
    for (int i = 0; i<3; i++){
        cout <<  A_norm[i] <<" ";
    }
    cout << "]" ;

    return 0;
}

float cdot(float vec_1[], float vec_2[]) {
    float suma = 0;
    for (int i = 0; i < 3; i++) {  
        suma += vec_1[i] * vec_2[i];
    }
    return suma;
}


float* unit_vect(float vec[]) {
    static float vec_norm[3];

    float norm = sqrt(cdot(vec, vec));
    for (int i = 0; i<3; i++){
        vec_norm[i] = vec[i]/norm;
    }
    return vec_norm;
}
