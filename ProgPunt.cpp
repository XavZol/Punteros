/* Transmision de Arreglos 
Hallar el maximo elemento de un arreglo*/
#include<iostream>
#include<conio.h>
using namespace std;
int hallarMax(int *, int); //Prototipo de funciones

int main(){
    const int nElementos = 5;
    int numeros[nElementos] = {2,4,6,9,1};
    
cout<<"El mayor elemento es: "<<hallarMax(numeros,nElementos);

getch();
return 0;
}
int hallarMax(int *dirVec, int nElementos){
    int max=0;
    
    for(int i=0;i<nElementos; i++){
        if(*(dirVec+i)>max){
            max = *(dirVec+i);
        }
}
return max;
}