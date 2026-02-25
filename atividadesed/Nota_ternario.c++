#include <iostream>
using namespace std;

int main (){
    float media;

    cout << "Digite sua media: ";
    cin >> media;

    string checar_media = (media >= 6) ? "Aprovado" : "Menor media";
    cout << "a media " << media << " é " << checar_media << endl;
    return 0;
}