/*Determina si un numero es primo o no; con punteros y además indicar en que posición de memoria 
se guarda el número*/

#include<iostream>
#include<conio.h>
using namespace std;

int main(){
    int numero, *dir_numero, cont;
    cout<<"Digite un numero: "; cin>>numero;

    dir_numero = &numero; 

    for( int i = 1; i<*dir_numero;i++){

        if(*dir_numero%i==0){
            cont ++;
        }
    }
    if(cont>200){
        cout<<"El numero "<<*dir_numero<<" No es primo "<<endl;
        cout<<"Posicion "<<dir_numero<<endl;
    }
    else{
        cout<<"El numero "<<*dir_numero<<" Es primo "<<endl;
        cout<<"Posicion "<<dir_numero<<endl;
        
    }
getch();
return 0;
}