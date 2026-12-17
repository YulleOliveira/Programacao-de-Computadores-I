#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 8, *ptA = &a, *ptB = &b;
    cout << "a = " << a << endl;
    cout << "Endereco de a: " << &a << endl;
    cout << "Valor de ptA: " << ptA << endl;
    cout << "Conteudo do endereco de ptA: " << *ptA << endl;
    cout << "b = " << b << endl;
    cout << "Endereco de b: " << &b << endl;
    cout << "Valor de ptB: " << ptB << endl;
    cout << "Conteudo do endereco de ptB: " << *ptB << endl;

    return 0;
}