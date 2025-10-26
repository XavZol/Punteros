/* Realice un programa que lea una matriz dinámica NxM y cree una matriz traspuesta 
La matriz traspuesta es aquella en la que la columna i era la fila i de la matriz original*/
#include<iostream>
#include<conio.h>
#include<stdlib.h>
using namespace std;
void pedirDatos();
void mostrarMatriz(int **,int,int);
int **puntero_matriz,nFilas,nCol;

int main(){
    pedirDatos();
    mostrarMatriz(puntero_matriz,nFilas,nCol);

    //liberando memoria de la matriz
    for(int i=0;i<nFilas;i++){
        delete[] puntero_matriz[i];
    }
    delete[] puntero_matriz;

getch();
return 0;
}
void pedirDatos(){
    cout<<"Digite el numero de Filas: ";
    cin>>nFilas;
    cout<<"Digite el numero de Columnas: ";
    cin>>nCol;

    puntero_matriz = new int*[nFilas]; 
    for(int i=0;i<nFilas;i++){
        puntero_matriz[i] = new int[nCol];
    }

    for(int i=0;i<nFilas;i++){
        for(int j=0;j<nCol;j++){
            cout<<"Digite un numero["<<i<<"]["<<"]: ";
            cin>>*(*(puntero_matriz+i)+j);
        }
    }
}
void mostrarMatriz(int **puntero_matriz,int nFilas,int nCol){

    cout<<"\nImprimiendo la Matriz Original: \n";
    for(int i=0;i<nFilas;i++){
        for(int j=0;j<nCol;j++){
            cout<<*(*(puntero_matriz+i)+j);
        }
        cout<<"\n";
    }
    cout<<"\nImprimiendo la Matriz Traspuesta: \n";
    for(int i=0;i<nFilas;i++){
        for(int j=0;j<nCol;j++){
            cout<<*(*(puntero_matriz+j)+i);
        }
        cout<<"\n";
        }
}