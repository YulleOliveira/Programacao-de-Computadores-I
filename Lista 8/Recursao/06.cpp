#include <iostream>
using namespace std;

int multiplicacao(int a, int b){
    if (b == 1) {
        return a;
    }
    return a + multiplicacao(a, b - 1);
}

int main(){
    int a, b;
    cin >> a >> b;
    cout << multiplicacao(a, b) << endl;

    return 0;
}