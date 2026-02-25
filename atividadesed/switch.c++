#include <iostream>
using namespace std;

int main (){
    int diaSemana;

    cout << "Digite o numero do dia da semana (1 a 7): ";
    cin >> diaSemana;

    switch (diaSemana)
    {
    case 1: 
        cout << "Domingo-Feira" <<endl;
        break;
    case 2: 
        cout << "Segunda-Feira" <<endl;
        break;
    case 3: 
        cout << "Terça-Feira" <<endl;
        break;
    case 4: 
        cout << "Quarta-Feira" <<endl;
        break;
    case 5: 
        cout << "Quinta-Feira" <<endl;
        break;
    case 6: 
        cout << "Sexta-Feira" <<endl;
        break;
    case 7: 
        cout << "Sáado" <<endl;
        break;
    default:
        cout << "Dia inválido" << endl;
    }

    return 0;
}