#include <iostream>
using namespace std;

int paraBaixo(float x){
    return int(x);
}

int paraCima(float x){
    return int(x)+1;
}

int convencional(float x){
    // fazer teste de mesa aqui
    int temp = x * 100;
    
    if (temp % 100 >= 50 ){
        return int(x)+1;
    } else {
        return int(x);
    }
}

int main(){
    float n;
    cout << "Digite um numero: "; cin >> n;
    cout << paraBaixo(n) << endl;
    cout << paraCima(n) << endl;
    cout << convencional(n) << endl;

    return 0;
}