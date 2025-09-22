#include <iostream>
#include <cmath>
using namespace std;

const int SIZE = 2;

float (*matrix_prod(float A[SIZE][SIZE],float B[SIZE][SIZE]))[SIZE];
float (*conmut(float A[SIZE][SIZE],float B[SIZE][SIZE]))[SIZE];
float (*restar_matrices(float A[SIZE][SIZE], float B[SIZE][SIZE]))[SIZE];

int main() {

//Solo vamos a operar los reales
float sigma_x[SIZE][SIZE] = {
    {0, 1},
    {1, 0}
};

float sigma_z[SIZE][SIZE] = {
    {1, 0},
    {0, -1}
};


//float (*resultado)[SIZE] = conmut(sigma_x, sigma_z);
//float (*resultado)[SIZE] = restar_matrices(matrix_prod(sigma_x, sigma_z), matrix_prod(sigma_z, sigma_x));

float (*prod1)[SIZE] = matrix_prod(sigma_x, sigma_z);
//float (*prod2)[SIZE] = matrix_prod(sigma_z, sigma_x);

cout << "Resultado del conmutador [A, B] = A * B - B * A:" << endl;
for (int i = 0; i < SIZE; i++) {
    for (int j = 0; j < SIZE; j++) {
        cout << prod1[i][j] << " ";
    }
    cout << endl;
}


    return 0;
}

float (*matrix_prod(float A[SIZE][SIZE],float B[SIZE][SIZE]))[SIZE]{
    static float C[SIZE][SIZE] = {0};

    for (int i = 0; i<SIZE ; i++){
        for (int j = 0; j<SIZE ; j++){
            for (int k = 0; k<SIZE ; k++){
                C[i][j] += A[i][k]*B[k][j];
            }
        }
    }
 return C;
}


float (*restar_matrices(float A[SIZE][SIZE], float B[SIZE][SIZE]))[SIZE] {
    static float D[SIZE][SIZE] = {0};
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            D[i][j] = A[i][j] - B[i][j];
        }
    }
return D;
}

float (*conmut(float A[SIZE][SIZE],float B[SIZE][SIZE]))[SIZE]{

 return restar_matrices(matrix_prod(A, B), matrix_prod(B, A));
}

