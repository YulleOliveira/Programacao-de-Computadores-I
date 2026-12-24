#include <iostream>
using namespace std;

int potencia(int k, int n){

    if (n == 0) {
        return 1;
    }
    return k * potencia(k, n - 1);
}

int main(){
    int k, n;
    cin >> k >> n;
    cout << potencia(k, n) << endl;

    return 0;
}