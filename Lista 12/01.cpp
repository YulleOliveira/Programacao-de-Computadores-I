#include <iostream>
using namespace std;

int main() {
    int *ptr = new int;

    cout << "Digite um valor: "; cin >> *ptr;
    cout << "Valor armazenado: " << *ptr << endl;
    cout << "Dobro: " << (*ptr * 2) << endl;

    delete ptr;

    return 0;
}