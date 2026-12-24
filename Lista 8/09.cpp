#include <iostream>
using namespace std;

void imprimeLinha(int n){
    for (int i = 1; i <= n; i++){
        if (i > 1) {
            cout << " ";
        }
        cout << i;
    }
    cout << endl;
}

int main(){
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++){
        imprimeLinha(i);
    }

    return 0;
}
