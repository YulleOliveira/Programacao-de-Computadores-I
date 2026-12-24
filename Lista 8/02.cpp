#include <iostream>
using namespace std;

int sinal(int x){
    if (x > 0) {
        return 1;
    } else if (x < 0) {
        return -1;
    } else {
        return 0;
    }
}

int main() {
    int n;
    cout << "Digite um numero: "; cin >> n;
    cout << sinal(n) << endl;

    return 0;
}