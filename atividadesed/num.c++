#include <iostream>
using namespace std;

int main() {
    int numero;
    cout << "Digite um numero: ";
    cin >> numero;
    
    if (numero > 0){
        cout << "O número informado é positivo" << endl;
    }
    else if (numero < 0){
        cout << "O número informado é negativo" << endl;
    }
    else{
        cout << "O número é zero." << endl;
    }

    return 0;
}