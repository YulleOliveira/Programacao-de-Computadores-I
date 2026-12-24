#include <iostream>
using namespace std;

int mdc(int a, int b){
    cout << "mdc(" << a << ", " << b << ")" << endl;
    if (b == 0) {
        return a;
    }
    return mdc(b, a % b);
}

int main(){
    int x, y;
    cin >> x >> y;
    cout << mdc(x, y) << endl;

    return 0;
}