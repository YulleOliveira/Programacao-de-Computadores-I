#include <iostream>
using namespace std;

int somaDivisoresProprios(int n){
    int soma = 0;
    for (int i = 1; i < n; i++){
        if (n % i == 0) {
            soma += i;
        }
    }
    return soma;
}

int main(){
    int n;
    bool primeiro = true;

    while (n != -1){
        cin >> n;
        if (!primeiro) {
            cout << " ";
        }

        if (n != -1) {
            cout << somaDivisoresProprios(n);
        }
        primeiro = false;
    }
    cout << endl;

    return 0;
}
