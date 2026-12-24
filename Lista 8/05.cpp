#include <iostream>
using namespace std;

void DesenhaLinha(int x){
    for (int i = 0; i < x; i++){
        cout << "=";
    }
}

int main(){
    int n;
    cout << "----- DESENHANDO LINHAS -----\n" << endl;
    cout << "Digite um numero: "; cin >> n;
    DesenhaLinha(n);

    return 0;
}