#include <iostream>
using namespace std;

int main() {
    int vetor[10];
    cout << "Insira valores no vetor: " << endl;
    for (int i = 0; i < 10; i++) {
        cout << i+1 << "° valor: "; cin >> vetor[i];
    }

    int procurado, posicao;
    int* ptPosicao = NULL;
    cout << "Procurar: "; cin >> procurado;

    int i = 0;
    while ((i < 10) and (ptPosicao == NULL)) {
        if (vetor[i] == procurado) {
            posicao = i;   // posição no vetor -> valor inteiro
            ptPosicao = &posicao;   // endereço da posição na memória
        }
        i++;
    }
    if (ptPosicao != NULL) {
        cout << "Encontrado na posição: " << *ptPosicao << endl;
    } else {
        cout << "Valor não encontrado" << endl;
    }

    return 0;
}