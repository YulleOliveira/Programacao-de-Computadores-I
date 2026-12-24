#include <iostream>
using namespace std;

int fatorial(int n){
    int f = 1;
    for (int i = 2; i <= n; i++){
        f *= i;
    }
    return f;
}

int main(){
    int a, b, fatorialA, fatorialB;
    char operacao;

    cin >> a;
    fatorialA = fatorial(a);
    cin >> operacao;
    cin >> b;
    fatorialB = fatorial(b);
    
    if (operacao == '+') {
        cout << fatorialA + fatorialB << endl;
    } else if (operacao == '-') {
        cout << fatorialA - fatorialB << endl;
    } else if (operacao == '*') {
        cout << fatorialA * fatorialB << endl;
    } else if (operacao == '/') {
        cout << float(fatorialA )/fatorialB << endl;
    } else {
        cout << "Operacao invalida!" << endl;
    }

    return 0;
}