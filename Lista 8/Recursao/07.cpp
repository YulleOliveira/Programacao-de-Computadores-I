#include <iostream>
using namespace std;

int ricci(int a, int b, int n){
    if (n == 0) {
        return a;
    } else if (n == 1) {
        return b;
    }
    return ricci(a, b, n - 1) + ricci(a, b, n - 2);
}

int main(){
    int x, y, q;
    cin >> x >> y >> q;

    for (int i = 0; i < q; i++){
        if (i > 0) {
            cout << " ";
        }
        cout << ricci(x, y, i);
    }
    cout << endl;

    return 0;
}