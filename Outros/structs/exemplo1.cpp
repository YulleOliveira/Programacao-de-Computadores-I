#include <iostream>
using namespace std;

struct pessoa {
    string nome;
    int idade;
    string cpf;
    float altura;
    string cor_olhos;
};

int main(){
    pessoa individuo;
    cin >> individuo.nome;
    cin >> individuo.idade;
    cin >> individuo.cpf;
    cin >> individuo.altura;
    cin >> individuo.cor_olhos;
    
    cout << individuo.nome << endl;
    cout << individuo.idade << endl;
    cout << individuo.cpf << endl;
    cout << individuo.altura << endl;
    cout << individuo.cor_olhos << endl;

    return 0;
}
