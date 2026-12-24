#include <iostream>
using namespace std;

int main(){
    
    int a[2][3], b[3][2]; // Matrizes A e B
    
    
    // Construção da matriz A
    cout << "\nDigite os elementos da matriz A: " << endl;
    for (int i = 0; i < 2; i++){      
        for (int j = 0; j < 3; j++){
            cin >> a[i][j];
        }
    }
    
    
    // Construção da matriz B
    cout << "\nDigite os elementos da matriz B: " << endl;
    for (int i = 0; i < 3; i++){      
        for (int j = 0; j < 2; j++){
            cin >> b[i][j];
        }
    }
    
    cout << "\nMatriz A: \n";
    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 3; j++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    
    cout << "\nMatriz B: \n";
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 2; j++){
            cout << b[i][j] << " ";
        }
        cout << endl;
    }
    
    
    // Construção da matriz C = A x B
    int c[2][2];
    for (int iA = 0; iA < 2; iA++){           // Linha A
        for (int jB = 0; jB < 3; jB++){       // Linha B
            int elemento = 0;                       // Inicialização do novo elemento c(ij) da matriz
            for (int ji = 0; ji < 3; ji++){  // Coluna A = linha B
                elemento += a[iA][ji] * b[ji][jB];
            }
            c[iA][jB] = elemento;
        }
    }

    cout << "\nMatriz C = A x B: " << endl;
    for (int k = 0; k < 2; k++){
        for (int m = 0; m < 2; m++){
            cout << c[k][m] << " ";
        }
        cout << endl;
    }

    return 0;
}