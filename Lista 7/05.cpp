#include <iostream>
using namespace std;

int main() {    
    int vetor[8], maior, maiorPos = 0, menor, menorPos = 0, soma = 0;
    int acimaMedia = 0, abaixoMedia = 0, somaPosPares = 0;
    float media;

    cout << "Digite os valores: " << endl;
    for (int i = 0; i < 8; i++){
        cin >> vetor[i];
        soma += vetor[i];
    }

    media = float(soma)/8;
    maior = vetor[0];
    menor = vetor[0];

    for (int i = 0; i < 8; i++){

        if (vetor[i] > maior){
            maior = vetor[i];
            maiorPos = i;
        } else if (vetor[i] < menor) {
            menor = vetor[i];
            menorPos = i;
        }

        if (vetor[i] > media) {
            acimaMedia++;
        } else if (vetor[i] < media) {
            abaixoMedia++;
        }

        if (i % 2 == 0) {
            somaPosPares += vetor[i];
        }
    }

    cout << "Maior elemento: " << maior << endl;
    cout << "Posicao do maior: " << maiorPos << endl;
    cout << "Menor elemento: " << menor << endl;
    cout << "Posicao do menor: " << menorPos << endl;
    cout << "Media: " << media << endl;
    cout << "Elementos acima da media: " << acimaMedia << endl;
    cout << "Elementos abaixo da media: " << abaixoMedia << endl;
    cout << "Soma das posicoes pares: " << somaPosPares << endl;

    return 0;
}