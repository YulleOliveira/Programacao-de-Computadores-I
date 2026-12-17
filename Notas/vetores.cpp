#include <iostream>
using namespace std;

int main() {
    // Arranjo/vetor: variável homogênea que armazena múltiplos elementos da mesma natureza
    // Declaração: tipo nome_vetor[tamanho] ou tipo nome_vetor[tamanho] = {1, 2, 3, ..., x}

    int vetorA[5];
    for (int i = 0; i < 5; i++) {
        cout << "Digite um valor: "; cin >> vetorA[i];
    }
    
    cout << "Posicao do vetor na memoria: " << &vetorA << endl;
    cout << "Valores e posicoes na memoria: " << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Valor: " << vetorA[i] << " | Posicao: " << &vetorA[i] << endl;
    }

    char vogais[5] = {'a', 'b', 'c', 'd', 'e'};
    for (int i = 0; i < 5; i++) {
        cout << vogais[i] << " ";
    }

    return 0;
}