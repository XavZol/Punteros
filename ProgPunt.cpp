/* Transmision de Direcciones 

Intercambiar el valor de 2 variables*/
#include<iostream>
#include<conio.h>
using namespace std;

void intercambio(float *, float *);

int main(){

    float num1 = 20.8, num2= 6.45;
cout<<"\nLos numeros del intercambio son: \n"<<endl;
    cout<<"Primer numero: "<<num1<<endl;
    cout<<"Segundo numero: "<<num2<<endl;

    intercambio(&num1, &num2); //Llamada a la funcion de intercambio

    cout<<"\n\nDespues del intercambio: \n"<<endl; 
    cout<<"El nuevo valor del primero numero es: "<<num1<<endl;
    cout<<"El nuevo valor del segundo numero es: "<<num2;

getch();
return 0;
}

void intercambio(float *dirn1, float *dirn2){
    float aux;
    //intercambiar los valores de punteros 
aux = *dirn1;
*dirn1 = *dirn2;
*dirn2 = aux;
}