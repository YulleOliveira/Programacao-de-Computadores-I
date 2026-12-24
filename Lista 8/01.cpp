#include <iostream>
using namespace std;

int dobro(int x){
    return 2*x;
}

int main(){
    int n;
    cout << "Digite um numero: "; cin >> n;
    cout << "Dobro: " << dobro(n);

    return 0;
}