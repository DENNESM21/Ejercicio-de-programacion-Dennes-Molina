/*Nombre:Dennes Molina
Ejercicio7:Funcion que duelve un valor
Descripcion: Realice un programa que calcule y retorne el promedio de los elementos
de un arreglo(funcion con return).La funcion debera recibir el arreglo y su tamaño,
calcular el promedio y devolverlo como double.
En el programa principal se mostrara el promedio con los decimales.
*/
#include<iostream>
#include<cmath>
using namespace std;

//Funcion que recibe un arreglo y su tamano,calculemos el promedio
// y devuelve el resultado como double
double calcularPromedio(int arreglo[], int tamano){
    int suma = 0;
    double promedio;
    for (int i = 0; i < tamano; i++){
        suma += arreglo[i];
    }
    promedio = (suma)/tamano;
    return promedio;
}

int main(){
    int numeros[5] = {47, 18, 15, 25, 7};
    int tamano = 5;
    
//Invocar la funcion

    double resultado = calcularPromedio(numeros,tamano);
    double promedio = round(promedio*100)/100.0;
    cout<<"El promedio del arreglo es: "<<resultado<<endl;
    return 0;
}

