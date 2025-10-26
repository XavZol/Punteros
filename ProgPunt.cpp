/* Defina una estructura que indique el tiempo empleado por un ciclista en recorrer una etapa. La estructura debe tener tres campos: horas, minutos
y segundo. escriba un programa que dado 3etapas calcule el tiempo total empleado en correr todas las etapas. Usar punteros*/
#include<iostream>
#include<conio.h>
using namespace std;
struct Etapa{
    int horas,min,seg;
}etapas[3], *punt_etapa = etapas;

void pedirDatos();
void CalcularTiempo(Etapa *);

int main(){
    pedirDatos();
    CalcularTiempo(punt_etapa);

getch();
return 0;
}
void pedirDatos(){
    cout<<"Digite los tiempos empleados: \n";
    for(int i=0;i<3;i++){
        cout<<"Horas: "; cin>>(punt_etapa+i)->horas;
        cout<<"Minutos: "; cin>>(punt_etapa+i)->min;
        cout<<"Segundos: "; cin>>(punt_etapa+i)->seg;
        cout<<"\n";
    }
}
void CalcularTiempo(Etapa *punt_etapa){
    int horasT=0, minT=0, segT=0;
    for(int i=0;i<3;i++){
        horasT += (punt_etapa+i)->horas;
        minT += (punt_etapa+i)->min;
        if(minT >= 60){
            minT -= 60; 
            horasT++;
        }
        segT += (punt_etapa+i)->seg;
        if(segT >= 60){
            segT -= 60;
            minT++;
        }
    }
    cout<<"\nMostrando el tiempo total: \n";
    cout<<"Horas: "<<horasT<<endl;
    cout<<"Minutos: "<<minT<<endl;
    cout<<"Segundos: "<<segT<<endl;
}