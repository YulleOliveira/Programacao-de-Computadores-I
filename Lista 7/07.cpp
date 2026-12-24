#include <iostream>
using namespace std;

int main() {
    int vetorA[6], vetorB[6], vetorC[6], c = 0;

    cout << "Vetor A: ";
    for (int i = 0; i < 6; i++){
        cin >> vetorA[i];
    }
    cout << "Vetor B: ";
    for (int i = 0; i < 6; i++){
        cin >> vetorB[i];
    }

    for (int i = 0; i < 6; i++){
        bool comum = false;  // Verifica se o elemento na rodada é comum entre A e B
        int c = 0;
        while (vetorA[i] != vetorB[c] and c < 6){
            if (vetorA[i] == vetorB[c]){
                comum = true;
            }
            c++;
        }

        int j = 0;
        bool adicionado = false;  // Verifica se o elemento já foi adicionado ao vetor C
        while (!adicionado and c < 6){
            if (vetorC[j] == vetorA[i]){
                adicionado = true;
            }
            j++;
        }

        if (comum and !adicionado){
            vetorC[c] = vetorA[i];
            c++;
        }
    }

    cout << "Elementos comuns: ";
    for (int i = 0; i < c; i++){
        cout << vetorC[i] << " ";
    }
    cout << "\nQuantidade de elementos comuns: " << c << endl;

    return 0;
}