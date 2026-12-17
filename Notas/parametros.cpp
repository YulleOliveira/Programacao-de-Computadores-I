#include <iostream>
using namespace std;

// Passagem de parâmetro por referência

void troca (int& x, int& y) {
    int temp = x;
    x = y;
    y = temp;

    cout << "Dentro do subprograma: a = " << x << ", b = " << y << endl;
}

int main() {
    int a, b;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;

    cout << "\nAntes da troca: a = " << a << ", b = " << b << endl;
    troca(a, b);
    cout << "Depois da troca: a = " << a << ", b = " << b << endl;

    return 0;
}