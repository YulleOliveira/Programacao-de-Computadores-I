#include <iostream>
using namespace std;

int somatorio(int n){
    cout << "somatorio(" << n << ")" << endl;
    if (n == 0) {
        return 0;
    }
    return n + somatorio(n - 1);
}

int main(){
    int n;
    cin >> n;
    cout << somatorio(n) << endl;

    return 0;
}