#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Quantidade de elementos: "; cin >> n;

    int* v = new int[n];

    cout << "Insira os elementos do vetor: " << endl;
    for (int i = 0; i < n; i++)
        cin >> v[i];

    int soma = 0;
    cout << "\nVetor: ";
    for (int i = 0; i < n; i++){
        cout << v[i] << " ";
        soma += v[i];
    }
    cout << "\nSoma: " << soma << endl;

    delete [] v;

    return 0;
}