#include <iostream>
using namespace std;

void maior(int a, int b){
    if (a > b) {
        cout << "O 1o valor e maior: " << a << endl;
    } else if (a < b) {
        cout << "O 2o valor e maior: " << b << endl;
    } else {
        cout << "Os dois numeros sao iguais." << endl;
    }
}

int main(){
    int x, y;
    cout << "Digite dois numeros: " << endl; 
    cout << "1o numero: "; cin >> x;
    cout << "2o numero: "; cin >> y;
    maior(x, y);

    return 0;
}