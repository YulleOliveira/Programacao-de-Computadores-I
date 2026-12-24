#include <iostream>
using namespace std;

struct Ponto {
    int x;
    int y;
};

struct Retangulo {
    Ponto V1;
    Ponto V2;
};

int main(){
    Ponto P;
    cin >> P.x >> P.y;

    int n;
    cin >> n;

    int quantidade = 0;
    for (int i = 0; i < n; i++){
        Retangulo retangulo;
        cin >> retangulo.V1.x >> retangulo.V1.y >> retangulo.V2.x >> retangulo.V2.y;

        if (P.x >= retangulo.V1.x and P.x <= retangulo.V2.x and
            P.y >= retangulo.V1.y and P.y <= retangulo.V2.y){
            quantidade++;
        }
    }

    cout << quantidade << endl;
    return 0;
}