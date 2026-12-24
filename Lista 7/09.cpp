#include <iostream>
using namespace std;

int main() {
    int matriz[4][4];
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << "Digite o valor da posicao [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    cout << "\nMatriz formada: " << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }

    int somaPrincipal = 0;
    cout << "\nDiagonal principal: ";
    for (int i = 0; i < 4; i++) {
        cout << matriz[i][i] << " ";
        somaPrincipal += matriz[i][i];
    }
    cout << "\nSoma da diagonal principal: " << somaPrincipal << endl;
    
    int somaSecundaria = 0;
    cout << "Diagonal secundaria: ";
    for (int i = 0; i < 4; i++){
        cout << matriz[i][3-i] << " ";
        somaSecundaria += matriz[i][3-i];
    }
    cout << "\nSoma da diagonal secundaria: " << somaSecundaria << endl;

    int pares = 0;
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            if (matriz[i][j] % 2 == 0 and matriz[i][j] != matriz[i][i] and matriz[i][j] != matriz[i][3-i]){
                pares++;
            }
        }
    }
    cout << "Quantidade de elementos pares fora das diagonais: " << pares << endl;

    return 0;
}