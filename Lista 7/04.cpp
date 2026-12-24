#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int a, b;
    do{
        cout << "Informe o intervalo [A, B]: " << endl;
        cout << "A = "; cin >> a;
        cout << "B = "; cin >> b;

        if (a <= 0 or b <= 0){
            cout << "\nERRO \nInsira somente valores positivos. \n" << endl;
        } 
        if (a > b){
            cout << "\nERRO \nO valor de A deve ser menor ou igual a B. \n" << endl;
        }
    } while (a <= 0 or b <= 0 or a > b);

    int primos[b-a+1], q = 0,  raiz, divisores;
    for (int n = a; n <= b; n++){
        divisores = 0;
        raiz = sqrt(n);  
        
        // Usei aqui a definição de que, se um número é composto, ele possui pelo menos um divisor primo menor ou igual à sua raiz quadrada. Portanto, se não houver divisores menores ou iguais à raiz quadrada, o número é primo.

        if (n > 1) {
            int contador = 2;  // Começa a dividir a partir do 2, o menor primo
            while (divisores == 0 and contador <= raiz){
                // Usei o while para parar a verificação assim que encontrar o primeiro divisor, já que não é necessário continuar verificando.

                if (n % contador == 0){
                    divisores++;
                }
                contador++;
            }

            // O número é inserido na lista de primos caso nenhum divisor tenha sido encontrado.
            if (divisores == 0){
                primos[q] = n;
                q++;
            }
        }
    }

    cout << "Numeros primos no intervalo: ";
    int soma = 0;
    for (int i = 0; i < q; i++){
        cout << primos[i] << " ";
        soma += primos[i];  // Aproveita a exibição da lista de primos para fazer a soma
    }
    
    cout << "\nQuantidade de numeros primos: " << q << endl;
    cout << "Soma dos primos: " << soma << endl;
    cout << "Maior primo: " << primos[q-1] << endl;
    cout << "Media dos primos: " << (float)soma/q << endl;

    return 0;
}