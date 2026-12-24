#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Quantidade inicial de elementos: "; cin >> n;

    int* vetor = new int[n];
    cout << "\nDigite os valores: " << endl;
    for (int i = 0; i < n; i++){
        cin >> vetor[i];
    }

    cout << "\nVetor original: " << endl;
    for (int i = 0; i < n; i++){
        cout << vetor[i] << " ";
    }

    cout << "\n\nVetor expandido! " << endl;
    int* vetor2 = new int[2*n];
    copy(vetor, vetor + n, vetor2);
    delete [] vetor;

    cout << "Digite mais " << n << " valores: " << endl;
    for (int i = n; i < 2*n; i++){
        cin >> vetor2[i];
    }

    cout << "\nVetor final:" << endl;
    for (int i = 0; i < 2*n; i++){
        cout << vetor2[i] << " ";
    }
    delete [] vetor2;

    return 0;
}