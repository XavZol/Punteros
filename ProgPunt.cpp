/* Pedir una cadena de caracteres (string) al usuario, e indicar cuantas veces aparece la vocal a,e,i,o,u en la cadena
de caracteres usando punteros*/

#include<iostream>
#include<conio.h>
#include<string.h>
using namespace std;

void pedirDatos();
char palabraUsuario[50];
void contarVocales(char *);

int main(){

    pedirDatos();
    contarVocales(palabraUsuario); //&palabraUsuario[0]

getch();
return 0;
}
void pedirDatos(){
    cout<<"Digite una palabra o frase: ";
    cin.getline(palabraUsuario,50,'\n');
    strupr(palabraUsuario);
}
void contarVocales(char *palabra){
    int contA=0,contE=0,contI=0,contO=0,contU=0;

    while(*palabra){
        switch(*palabra){
            case 'A': contA++; break;
            case 'E': contE++; break;
            case 'I': contI++; break;
            case 'O': contO++; break;
            case 'U': contU++; break;
        }
        palabra++;
    }
    cout<<"\n\n Numero de veces de la vocal A: "<<contA<<endl;
    cout<<"Numero de veces de la vocal E: "<<contE<<endl;
    cout<<"Numero de veces de la vocal I: "<<contI<<endl;
    cout<<"Numero de veces de la vocal O: "<<contO<<endl;
    cout<<"Numero de veces de la vocal U: "<<contU<<endl;
}