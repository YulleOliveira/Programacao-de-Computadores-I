#include <iostream>
using namespace std;

int fatorial (int n) {
    if (n == 2) {
        return 2;
    } else {
        return (n * fatorial(n - 1));
    }
}

int main() {
    int x;
    cin >> x;
    cout << fatorial(x);

    return 0;
}