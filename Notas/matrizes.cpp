#include <iostream>
using namespace std;

int main() {
    // Matriz: arranjo bidimensional de elementos do mesmo tipo

    int m[2][3];

    cout << "Insira os valores na matriz: " << endl;
    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 3; j++){
            cin >> m[i][j];
        }
    }
    
    cout << "\nMatriz construida: " << endl;
    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 3; j++){
            cout << m[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}