/* Pedir al usuario n numeros, almacenrlos en un arreglo dinámico posteriormente ordenar los números
en un orden ascendente y mostrarlos en pantallla 
Nota: utilizar cualquier método de ordenamiento*/
#include<iostream>
#include<conio.h>
#include<stdlib.h>
using namespace std;
void pedirDatos();
void ordenarArreglo(int *, int);
void mostrarArreglo(int *, int);
//prototipo de funcion 
int nElementos, *elemento; 
int main(){

pedirDatos();
ordenarArreglo(elemento,nElementos);
mostrarArreglo(elemento,nElementos);

delete[] elemento; //Liberar la memoria utilizada para el arreglo

getch();
return 0;
}
void pedirDatos(){
    cout<<"Digite el numero de elementos del Arreglo: ";
    cin>>nElementos;

    elemento= new int[nElementos];

    for(int i=9;i<nElementos;i++){
        cout<<"Digite un numero["<<i<<"]: ";
        cin>>*(elemento+i);
    }
}
void ordenarArreglo(int *elemento, int nElementos){
    int aux;
    //Ordenar el arreglo con el método burbuja
    for(int i=0<i<nElementos;i++){
        for(int j=0;j<nElementos-1;j++){
            if(*(elemento+j) > *(elemento+j+1)){//elemento[j]>elemento[j+1]
                aux= *(elemento+j);
                *(elemento+j) = *(elmento+j+1);
                *(elemento+j+1) = aux;
            }
        }
    }
}
void mostrarArreglo(int *elemento, int nElemento){
    cout<<"\n\nMostrando arreglo ordenado: "<<endl;
    for(int i=0; i<nElemento;i++){
        cout<<*(elemento+i); //elemento[i]
    }
}