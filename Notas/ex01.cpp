#include <iostream>
using namespace std;

void divisao(int a, int b, int& q, int& r){
    q = a / b;
    r = a % b;
}

int main() {
    int x, y, quociente, resto;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    divisao(x, y, quociente, resto);
    cout << "Quociente: " << quociente << "\nResto: " << resto << endl;

    return 0;
}