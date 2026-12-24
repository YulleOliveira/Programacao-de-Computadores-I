#include <iostream>
using namespace std;

int ackermann(int a, int b){
    if (a == 0) {
        return b + 1;
    } else if (b == 0) {
        return ackermann(a - 1, 1);
    } 
    return ackermann(a - 1, ackermann(a, b - 1));
}

int main(){
    int m, n;
    cin >> m >> n;
    cout << ackermann(m, n) << endl;

    return 0;
}