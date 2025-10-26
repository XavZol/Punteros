/* Matrices dinámicas 
Rellenar una matriz de NxM y mostrar su contenido*/

#include<iostream>
#include<conio.h>
#include<stdlib.h>
using namespace std;
void pedirDatos();
void mostrarMatriz(int **,int, int);
//prototipo de funcion
int **puntero_matriz,nFilas,nCol; 
int main(){

  pedirDatos();
  mostrarMatriz(puntero_matriz,nFilas,nCol);
//Liberar la memoria utilizada en la matriz.
  for(int i=0;i<nFilas;i++){ //liberando el numero de columnas.
    delete[] puntero_matriz[i];
  }

  delete[] puntero_matriz; //liberando el nummero de filas.

getch();
return 0;
}
void pedirDatos(){
cout<<"Digite el numero de filas: "; 
cin>>nFilas;
cout<<"Digite el numero de columnas: ";
cin>>nCol;

 puntero_matriz = new int *[nFilas]; // Reservando memoria para las filas 
for(int i=0;i<nFilas;i++){
    puntero_matriz[i] = new int[nCol]; //Reservando memoria para las columnas
}
  cout<<"\n\nDigitando elementos de la matriz: \n";
  for(int i=0;i<nFilas;i++){
    for(int j=0;j<nCol;j++){
        cout<<"Digite un numero["<<i<<"]["<<j<<"]: ";
        cin>>*(*(puntero_matriz+i)+j);//puntero_matriz[i][j]
    }
  }
}
void mostrarMatriz(int **puntero_matriz, int nFilas, int nCol){
    cout<<"\n\nImprimiendo Matriz:\n";
    for(int i=0;i<nFilas;i++){
        for(int j=0;j<nCol;j++){
            cout<<*(*(puntero_matriz+i)+j)<<" "; //puntero_matriz[i][j]
        }
        cout<<"\n";
    }

}