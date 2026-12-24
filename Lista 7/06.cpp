#include <iostream>
using namespace std;

int main() {
    int vetorA[10], vetorB[10], vetorC[10], pares = 0, impares = 0, somaPares = 0, somaImpares = 0;

    cout << "Digite 10 valores: " << endl;
    for (int i = 0; i < 10; i++){
        cin >> vetorA[i];

        if (vetorA[i] % 2 == 0){
            vetorB[pares] = vetorA[i];
            somaPares += vetorA[i];
            pares++;
        } else {
            vetorC[impares] = vetorA[i];
            somaImpares += vetorA[i];
            impares++;
        }
    }

    cout << "\nPares: ";
    for (int i = 0; i < pares; i++){
        cout << vetorB[i] << " ";
    }

    cout << "\nImpares: ";
    for (int i = 0; i < impares; i++){
        cout << vetorC[i] << " ";
    }
    
    cout << "\nQuantidade de pares: " << pares << endl;
    cout << "Soma dos pares: " << somaPares << endl;
    cout << "Quantidade de impares: " << impares << endl;
    cout << "Soma impares: " << somaImpares << endl;

    return 0;
}