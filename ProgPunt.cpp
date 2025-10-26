/*Realice un programa que calcule la suma de dos matrices dinámicas */
#include<iostream>
#include<conio.h>
#include<stdlib.h>
using namespace std;
void pedirDatos();
void sumarMatrices(int **, int **,int,int);
void mostrarMatriz(int **,int,int);
int **punteros_matriz1, **punteros_matriz2;
int nFilas, nCol;

int main(){
    pedirDatos();
    sumarMatrices(punteros_matriz1,punteros_matriz2,nFilas,nCol);
    mostrarMatriz(punteros_matriz1,nFilas,nCol);

    //liberar la memoria utilizada matriz 2
    for(int i=0;i<nFilas;i++){
        delete[] punteros_matriz2[i];
    }
    delete[] punteros_matriz2;
    //liberando la memoria utilizada matriz 1
    for(int i=0;i<nFilas;i++){
        delete[] punteros_matriz1[i];
    }
    delete[] punteros_matriz1;

getch();
return 0;
}
void pedirDatos(){
    cout<<"Digite el numero de Filas: ";
    cin>>nFilas;
    cout<<"Digite el numero de Columnas: ";
    cin>>nCol;
    //reservando mamoria para la primera matriz
    punteros_matriz1 = new int*[nFilas]; //almacenar memoria  tipo puntero para las filas 
    for(int i=0;i<nFilas;i++){
        punteros_matriz1[i] = new int[nCol]; //Reservar la memoria para las columnas.
    }

    cout<<"\n\nDigite los elementos de le Primera matriz: \n";
    for(int i=0;i<nFilas;i++){
        for(int j=0;j<nCol;j++){
            cout<<"Digite un numero[ "<<i<<"]["<<j<<"]: ";
            cin>>*(*(punteros_matriz1+i)+j);  //puntero_matriz1[i][j]
        }
    }
     //reservando mamoria para la segunda matriz
    punteros_matriz2 = new int*[nFilas]; //almacenar memoria  tipo puntero para las filas 
    for(int i=0;i<nFilas;i++){
        punteros_matriz2[i] = new int[nCol]; //Reservar la memoria para las columnas.
    }

    cout<<"\n\nDigite los elementos de le Segunda matriz: \n";
    for(int i=0;i<nFilas;i++){
        for(int j=0;j<nCol;j++){
            cout<<"Digite un numero[ "<<i<<"]["<<j<<"]: ";
            cin>>*(*(punteros_matriz2+i)+j);  //puntero_matriz2[i][j]
        }
    }
}
void sumarMatrices(int **punteros_matriz1, int **punteros_matriz2,int nFilas,int nCol){
    for(int i=0;i<nFilas;i++){
        for(int j=0;j<nCol;j++){
            *(*(punteros_matriz1+i)+j) += *(*(punteros_matriz2+i)+j);
        }
    }
}
void mostrarMatriz(int **punteros_matriz1,int nFilas, int nCol){
    cout<<"\nLa Suma de las 2 Matrices es: \n";
    for(int i=0;i<nFilas;i++){
        for(int j=0;j<nCol;j++){
            cout<<*(*(punteros_matriz1+i)+j)<<" ";//punteros_matriz1[i][j]
        }
        cout<<"\n";
    }
}