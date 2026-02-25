#include <iostream>
using namespace std;

int main (){
    int idade;

    cout << "Digite sua idade: ";
    cin >> idade;

    string checar_idade = (idade >= 18) ? "Maior idade" : "Menor idade";
    cout << "a idade " << idade << " é " << checar_idade << endl;
    return 0;
}