#include <iostream>
using namespace std;

int main() {
    int matrizA[3][3], matrizB[3][3], matrizC[3][3], somaLinhas[3] = {0, 0, 0};
    int maior, linhaMaior = 0, colunaMaior = 0;
    int positivos = 0, negativos = 0, zeros = 0;

    // Construção da matriz A
    cout << "Matriz A:" << endl;
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            cin >> matrizA[i][j];
        }
    }

    // Construção da matriz B
    cout << "\nMatriz B:" << endl;
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            cin >> matrizB[i][j];
        }
    }

    // Construção da matriz C
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            matrizC[i][j] = matrizA[i][j] + matrizB[i][j];
        }
    }

    maior = matrizC[0][0];
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            somaLinhas[i] += matrizC[i][j];

            if (matrizC[i][j] > maior){
                maior = matrizC[i][j];
                linhaMaior = i;
                colunaMaior = j;
            }

            if (matrizC[i][j] > 0){
                positivos++;
            } else if (matrizC[i][j] < 0){
                negativos++;
            } else {
                zeros++;
            }
        }
    }

    cout << "\nMatriz C:" << endl;
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            cout << matrizC[i][j] << " ";
        }
        cout << endl;
    }

    cout << endl;
    for (int i = 0; i < 3; i++){
        cout << "Soma da linha " << i << ": " << somaLinhas[i] << endl;
    }

    cout << "Maior elemento: " << maior << endl;
    cout << "Posicao do maior: linha " << linhaMaior << ", coluna " << colunaMaior << endl;
    cout << "Positivos: " << positivos << endl;
    cout << "Negativos: " << negativos << endl;
    cout << "Zeros: " << zeros << endl;

    return 0;
}