#include <iostream>
using namespace std;

struct Aluno {
    int matricula;
    string nome;
    float nota;
};

string situacao(float nota) {
    if (nota >= 7.0) {
        return "Aprovado";
    } else {
        return "Reprovado";
    }
}

void cadastroAluno (Aluno &a) {
    cout << "Matricula: "; cin >> a.matricula;
    cin.ignore();
    cout << "Nome: ";
    getline(cin, a.nome);
    cout << "Nota final: "; cin >> a.nota;
}

void mostrarAluno (Aluno a) {
    cout << "Matricula: " << a.matricula << " | ";
    cout << "Nome: " << a.nome << " | ";
    cout << "Nota: " << a.nota << " | ";
    cout << "Situacao: " << situacao(a.nota) << endl;
}

int main() {
    int n;
    cout << "Quantos alunos deseja cadastrar?: "; cin >> n;
    Aluno alunos[n];

    cout << "Cadastro dos alunos: " << endl;
    for (int i = 0; i < n; i++){
        cout << "\nAluno " << i + 1 << ": " << endl;
        cadastroAluno(alunos[i]);
    }

    cout << "\nLista de alunos:" << endl;
    for (int i = 0; i < n; i++){
        mostrarAluno(alunos[i]);
    }

    return 0;
}