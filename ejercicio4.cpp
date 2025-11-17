/* Nombre: Dennes Molina
Ejercicio4:Funciones con parametros por referencia
Descripcion: Implementar un programa que permita almacenar varios 
numeros en un arreglo e identifique, mediante que use parametros por referencia,
cual es el valor mayor del arreglo
*/
#include<iostream>
using namespace std;

//Funcion que verificar el numero mayor del arreglo usando referencia
void encontrarMayor(int arreglo[], int num, int &mayor){
    mayor = arreglo[0];
    for (int i = 1; i < num ; i++){
        if(arreglo[i]> mayor){
            mayor = arreglo[i];
        }   
    }
}

int main(){
    int numeros[5];
    int mayor;

    cout<<"Ingrese 5 numeros enteros: "<<endl;
    //Ingrese de datos al arreglo 
    for (int i = 0; i < 5; i++)
    {
    cout<<"Numeros"<<(i+1)<<": ";
    cin>>numeros[i];
    }
    //Invocamos la funcion
    encontrarMayor(numeros,5,mayor);
    //Resultados
    cout<<"El valor mayor del arreglo es: "<<mayor<<endl;
    return 0;
}
