#include <iostream>
#include <iomanip>
using namespace std;

float kelvin(float c){
    float k = c + 273.15;
    return k;
}

float fahrenheit(float c){
    float f = 1.8 * c + 32;
    return f;
}

int main() {
    float t;
    cout << "Digite a temperatura em graus Celsius: "; cin >> t;
    cout << "Temperatura em Kelvin: " << kelvin(t) << fixed << setprecision(2) << " K" << endl;
    cout << "Temperatura em Fahrenheit: " << fahrenheit(t) << fixed << setprecision(2) << " F" << endl;

    return 0;
}