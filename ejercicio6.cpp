/*Nombre: Dennes Molina 
Ejercicio 6: Funciones con parametros por valor
Descripcion: Crear un programa que permita almacenar numeros enteros
en un arreglo e implemente un funcion con paso por valor que cuente cuantos de esos numeros son pares.
la funcion debe retornar la cantidad encontrada
*/

#include<iostream>
using namespace std;

//Funcion para encontrar numeros pares 
int numerosPares(int arreglo[], int num){
    int pares = 0;
    for (int i = 0; i < num; i++){
        if(arreglo[i] % 2 == 0){
            pares++;
        }
    }
    return pares;
}

int main(){
    int numeros[5];
    int numpares;
    cout<<"Ingrese 5 numeros enteros: ";
    for (int i = 0; i < 5; i++){
    cin>>numeros[i];
    }
    //Invocamos la funcion 
    numpares = numerosPares(numeros,5);
    cout<<"El numero pares es: "<<numpares<<endl;

    return 0;
}