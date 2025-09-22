#include <iostream>
#include <fstream>
#include <TCanvas.h>
#include <TH1F.h>
#include <TFile.h>
#include <TMath.h>

using namespace std;

int hist_delta() {
    // Abrir el archivo de entrada que contiene los valores delta
    ifstream inputFile("output.txt");

    if (!inputFile.is_open()) {
        cout << "No se pudo abrir el archivo de entrada!" << endl;
        return 1;
    }

    // Crear un histograma para los valores de delta
    TH1F *histDelta = new TH1F("histDelta", "Histograma de Delta", 100, -10, 10); // Ajustar el rango según los datos

    string line;
    getline(inputFile, line);  // Leer la primera línea (encabezado) y descartarla

    float delta;
    // Leer el archivo línea por línea y extraer los valores de delta
    while (getline(inputFile, line)) {
        stringstream ss(line);
        string histograma;
        float mediaGaussiana, puntoMedio, deltaValor;

        // Leer cada valor de la línea
        ss >> histograma >> mediaGaussiana >> puntoMedio >> deltaValor;

        // Añadir el valor delta al histograma
        histDelta->Fill(deltaValor);
    }

    inputFile.close();

    // Crear un canvas para mostrar el histograma
    TCanvas *c1 = new TCanvas("c1", "Histograma de Delta", 800, 600);
    histDelta->Draw();

    // Calcular la media y la desviación estándar del histograma
    double mean = histDelta->GetMean();
    double stddev = histDelta->GetStdDev();

    // Mostrar los resultados
    cout << "Media de los valores delta: " << mean << endl;
    cout << "Desviación estándar de los valores delta: " << stddev << endl;

    return 0;
}

int main() {
    return hist_delta();
}
