/*Realiza un programa que defina dos vectores de carácteres y despues almacene el contenido de ambos vectores en un nuevo
vector, situando en primer lugar los elementos del primeri vector seguido por los elementos del segundo vector: Muestre el contenido del nuevo
vector en la salida estándar */

#include<iostream>
#include<conio.h>
using namespace std;

int main(){
    char letras1[] = {'a','b','c','d','e'};
    char letras2[] = {'f','g','h','i','j'};
    char letras3[10];
    //copiando elementos de letras1 a letras3
    for(int i=0; i<5; i++){
        letras3[i] = letras1[i];
    }
    //copiando elementos de letras2 a letras3
    for(int i=5; i<10;i++){
        letras3[i] = letras2[i-5];
    }
    //Mostrando el vector
    for(int i=0; i<10; i++){
        cout<<letras3[i]<<endl;
    }

getch();
return 0;
}