/* Asignación dinámica de arrglos

new: Reserva  el número de bytes solicitado por la declaración 
delete: Libera un bloque de bytes reservado con anterioridad*/

/*numeros [10];
Pedir al usuario n calificaciones y almacenarlas en un arreglo dinamico*/
#include<iostream>
#include<conio.h>
#include<stdlib.h>
using namespace std;

void pedirNotas();
int numCalif,*calif;
void mostrarNotas(); 

int main(){

pedirNotas();
mostrarNotas();

delete [] calif; //Liberando espacio en bytes utilizados anteriormente

getch();
return 0;
}
void pedirNotas(){
    cout<<"Digite el numero de calificaciones: ";
    cin>>numCalif; 

    calif=new int [numCalif]; //Crear arreglo

    for(int i=0; i<numCalif;i++){
        cout<<"Ingrese una nota: ";
        cin>>calif[i];
    }
}
void mostrarNotas(){
    cout<<"\n\nMostrando notas del usuario:\n"; 
    for(int i=0;i<numCalif;i++){
cout<<calif[i]<<endl;
    }
}