#include <iostream>
using namespace std;

string maior(string a, string b){
    if (a.size() > b.size()) {
        return a;
    } else if (a.size() < b.size()){
        return b;
    } else {
        return "igual";
    }
}

int main(){
    string p1, p2;
    cin >> p1 >> p2;
    cout << maior(p1, p2) << endl;

    return 0;
}