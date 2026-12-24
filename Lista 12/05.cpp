#include <iostream>
#include <iomanip>
using namespace std;

void lerVetor(int* vetor, int n) {
    cout << "\nDigite os valores: " << endl;
    for (int i = 0; i < n; i++){
        cin >> vetor[i];
    }
}

int maiorValor(int* vetor, int n) {
    int maior = vetor[0];
    for (int i = 1; i < n; i++){
        if (vetor[i] > maior){
            maior = vetor[i];
        }
    }
    return maior;
}

int menorValor(int* vetor, int n) {
    int menor = vetor[0];
    for (int i = 1; i < n; i++){
        if (vetor[i] < menor){
            menor = vetor[i];
        }
    }
    return menor;
}

int contarPares(int* vetor, int n){
    int pares = 0;
    for (int i = 0; i < n; i++){
        if (vetor[i] % 2 == 0){
            pares++;
        }
    }
    return pares;
}

float calcularMedia(int* vetor, int n) {
    float soma = 0;
    for (int i = 0; i < n; i++){
        soma += vetor[i];
    }
    return soma/n;
}

int main(){
    int n;
    cout << "Quantidade de elementos: "; cin >> n;
    int *vetor = new int[n];
    lerVetor(vetor, n);

    cout << "Maior valor: " << maiorValor(vetor, n) << endl;
    cout << "Menor valor: " << menorValor(vetor, n) << endl;
    cout << "Quantidade de pares: " << contarPares(vetor, n) << endl;
    cout << fixed << setprecision(2) << "Media: " << calcularMedia(vetor, n) << endl;

    delete [] vetor;

    return 0;
}