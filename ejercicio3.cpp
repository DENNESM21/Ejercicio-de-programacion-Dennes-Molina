/*Nombre:Dennes Molina
Ejercicio3: Funciones con paramentros por referencia 
Descripcion: Desarrolle un programa que lea los elementos de un arreglo de 5 numeros
enteros y mediante una funcion que use paso por referencia,calcule la suma total de 
los elementos.Elegir eliminar un dato segun el ingreso por teclado
*/

#include<iostream>
using namespace std;

//Funcion que calcula la suma usando el paso por referencia
void calcularSuma(int arreglo[], int num, int &suma){
    suma = 0;
    for (int i = 0; i < num ; i++){
      suma += arreglo[i];
    } 
}
// Funcion que elimina un dato y reemplazandolo por 0
void eliminarDato(int arreglo[], int num, int numeliminar){
    for(int i = 0; i < num; i++){
        if(arreglo[i] == numeliminar){
            arreglo[i] == 0; 
            break;
        }
    }
}

int main(){
    int numeros[5];
    int suma = 0;
    int eliminar;

    cout<<"Ingrese 5 numeros enteros: "<<endl;
    for (int i = 0; i < 5; i++)
    {
        cin>>numeros[i];
    }
    cout<<"Ingrese el numero que desea eliminar: "<<endl;
    cin>>eliminar;

    //Invocamos la funcion que elimina
    eliminarDato(numeros,5,eliminar);
    //Invocamos la funcion que calcula la suma por referencia 
    calcularSuma(numeros,5,suma);

    cout<<"Numeros actualizados ";
    for (int i = 0; i < 5; i++)
    {
      cout<<numeros[i]<<" ";
    }
    cout<<"La suma total es "<<suma<<endl;
    return 0; 
}