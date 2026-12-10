#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int p = 5;
    int* ptr = &p;  // '&' -> referência
    cout << *ptr << endl; 
    *ptr = 8;   // '*' -> derreferência
    cout << p << endl;

    int aux = 8;
    int* auxPtr = &aux;
    cout << "Valor de aux: " << aux << endl;
    cout << "Endereço de aux: " << &aux << endl;
    cout << "Valor de auxPtr: " << auxPtr << endl;
    cout << "Valor apontado por auxPtr: " << *auxPtr << endl;

    cout << "É possível declarar mais de um ponteiro na mesma linha: " << endl;
    int *ptA, *ptB, a = 29, b = 1;
    ptA = &a;
    ptB = &b;

    cout << "Valor de ptA: " << ptA << endl;
    cout << "Valor apontado por ptA: " << *ptA << endl;
    cout << "Valor de ptB: " << ptB << endl;
    cout << "Valor apontado por ptB: " << *ptB << endl;

}