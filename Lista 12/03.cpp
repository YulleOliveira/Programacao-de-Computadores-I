#include <iostream>
using namespace std;

void lerVetor(float* vetor, int n) {
    cout << "\nDigite os valores: " << endl;
    for (int i = 0; i < n; i++){
        cin >> vetor[i];
    }
}

void imprimirVetor(float* vetor, int n) {
    cout << "\nElementos armazenados: " << endl;
    for (int i = 0; i < n; i++){
        cout << vetor[i] << " ";
    }
    cout << endl;
}

float media(float* vetor, int n) {
    float soma = 0;
    for (int i = 0; i < n; i++){
        soma += vetor[i];
    }
    return soma/n;
}

int main(){
    int n;
    cout << "Quantidade de elementos: "; cin >> n;
    float *vetor = new float[n];
    lerVetor(vetor, n);
    imprimirVetor(vetor, n);
    cout << "\nMedia: " << media(vetor, n) << endl;

    delete [] vetor;

    return 0;
}