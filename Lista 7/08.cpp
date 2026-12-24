#include <iostream>
using namespace std;

int main() {
    int matriz[3][4], somaLinhas[3] = {0, 0, 0}, somaColunas[4] = {0, 0, 0, 0}, maiorLinha = 0, menorColuna = 0;

    // Construção da matriz
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 4; j++){
            cout << "Digite o valor da posicao [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    // Soma de cada linha e coluna
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 4; j++){
            somaLinhas[i] += matriz[i][j];
            somaColunas[j] += matriz[i][j];
        }
    }

    // Verificação da linha com maior soma e da coluna com menor soma
    for (int i = 1; i < 3; i++){
        if (somaLinhas[i] > somaLinhas[maiorLinha]){
            maiorLinha = i;
        }

        if (somaColunas[i] < somaColunas[menorColuna]){
            menorColuna = i;
        }
    }

    cout << "\nSoma da linha 0: " << somaLinhas[0] << endl;
    cout << "Soma da linha 1: " << somaLinhas[1] << endl;
    cout << "Soma da linha 2: " << somaLinhas[2] << endl;
    cout << "Soma da coluna 0: " << somaColunas[0] << endl;
    cout << "Soma da coluna 1: " << somaColunas[1] << endl;
    cout << "Soma da coluna 2: " << somaColunas[2] << endl;
    cout << "Soma da coluna 3: " << somaColunas[3] << endl;
    cout << "Linha com maior soma: " << maiorLinha << endl;
    cout << "Coluna com menor soma: " << menorColuna << endl;


    return 0;
}