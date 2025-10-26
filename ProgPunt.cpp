/* Hacer una funcion para almacenar n numeros en un arreglo dinamico, posteriormente en otra función 
buscar un número en particular 
Nota: puede utilizar cualquier método de búsqueda secuencial o binaria.*/
#include<iostream>
#include<conio.h>
#include<stdlib.h> //new y delete 
using namespace std;

void pedirDatos();
void buscarElemento(int *,int);
int nElementos, *elemento;

int main(){

    pedirDatos();
    buscarElemento(elemento,nElementos);//Llamando a la funcion para buscar un elemento del arreglo
    delete[] elemento; //liberamos la memoria del elemento

getch();
return 0;
}
void pedirDatos(){
    cout<<"Digite el numero de elementos del arreglo: ";
    cin>>nElementos;

    elemento = new int[nElementos];

    for(int i=0; i<nElementos; i++){
        cout<<"Digite un numero["<<i<<"]: ";
        cin>>*(elemento+i);
    }
}
void buscarElemento(int *elemento, int nElementos){

    int dato, i;
    bool band = false;
    cout<<"\n\nDigite un numero a buscar: ";
	cin>>dato;
	
    i=0;
    while((i<nElementos)&&(band == false)){
        if(*(elemento+i) == dato){
            band = true;
        }
        i++;
    }	
    if(band == false){
        cout<<"El numero "<<dato<<" No existe en el arreglo: "<<endl;
    }
    else{ 
        cout<<"El numero "<<dato<<" Si existe en el arreglo, Posicion: "<<i-1<<endl;
    }
}