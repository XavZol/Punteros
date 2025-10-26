/* Hacer un estructura llamada alumno, en la cual se tendrán los siguientes campos: Nombre, Edad
Promedio, pedir datos al usuario para 3 alumnos, comprobar cual de los 3 tiene el mejor promedio 
y posteriormente imprimir datos del alumno. usando punteros a estructura  */
#include<iostream>
#include<conio.h>
using namespace std;

struct Alumno{
    char nombre[30];
    int edad; 
    float promedio;
}alumno[3], *punt_alumno = alumno;

void pedirDatos();
void calcularPromedio(Alumno *);
int main(){
    pedirDatos();
    calcularPromedio(punt_alumno);

getch();
return 0;
}
void pedirDatos(){
    for(int i=0;i<3;i++){
    	fflush(stdin);
        cout<<"Digite su nombre: ";
        cin.getline((punt_alumno+i)->nombre,30,'\n');
        cout<<"Digite su edad: ";
        cin>>(punt_alumno+i)->edad;
        cout<<"Digite el promedio: ";
        cin>>(punt_alumno+i)->promedio;
        cout<<"\n";
    }
}
void calcularPromedio(Alumno *punt_alumno){
    float mayor = 0.0;
    int pos=0;

    for(int i=0;i<3;i++){
        if((punt_alumno+i)->promedio > mayor){ //punt_alumno[i].promedio
            mayor = (punt_alumno)->promedio; //Comprobar el mayor promedio
            pos = i; //guardar la posicion del mayor elemento
        }
    }
    //Imprimir los datos del mayor promedio
    cout<<"\nEl alumno con el mejor promedio es: \n";
    cout<<"Nombre: "<<(punt_alumno+pos)->nombre<<endl;
    cout<<"Edad: "<<(punt_alumno+pos)->edad<<endl;
    cout<<"Promedio: "<<(punt_alumno+pos)->promedio<<endl;
}