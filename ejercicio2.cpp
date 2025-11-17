/* Nombre:Dennes Molina
Ejercicio2:Mostrar 4 calificacione con la funcion de void
Descripcion: El programa solicita al usuario ingresar las calificaciones 
de 4 estudiantes, las almacena en un arreglo y utiliza una función void 
para mostrar todas las notas registradas.
*/

#include<iostream>
using namespace std;

//Utilizamos una funcion para que reciba el arreglo y la muestre
void calificaciones(int arreglo[], int tamano){
    cout<<"Calificaciones del estudiante ";
    for(int i = 0; i < tamano; i++){
        cout<<arreglo[i]<<" ";
    }
}

int main(){
//Arreglo para almacenar las notas 
    int calificacion[4];
    cout<<"Ingrese 4 calificaciones "<<endl;
    for(int i = 0; i < 4 ; i++){
        cin>>calificacion[i];
    }
//Aqui invocamos la funcion
    calificaciones(calificacion,4);

    return 0;
}