#include <iostream>
using namespace std;

float media(int n1, int n2, int n3, int n4, int n5){
    float m;
    m = (n1 + n2 + n3 + n4 + n5)/5;
    return m;
}

int main() {
    /*  Subprograma com retorno -> Função
        Subprograma sem retorno -> Procedimento
    */

    cout << "media = " << media(200, 180, 210, 197, 207) << endl;

    return 0;
}