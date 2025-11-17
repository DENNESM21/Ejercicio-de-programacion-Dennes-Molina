/*Nombre: Dennes Molina
Ejercicio1: Mostrar 5 numeros utilizando la funcion void
Descripcion:   El programa permite ingresar cinco números enteros en un arreglo 
y luego muestra los valores almacenados usando una función void.
*/
#include<iostream>
using namespace std;

//Utilizar funcion void para que muestre los elemestos del arreglo

void mostrarelementos(int arreglo[], int tamano){
    cout<<"----Valores de un arreglo----";
    for (int i = 0; i < tamano; i++)
    {
    cout<<arreglo[i]<<" ";
    }
}
int main(){
//Arreglo para almacenar los numeros 
    int num[5];
    cout<<"Ingrese 5 numeros: "<<endl;
    for (int i = 0; i < 5; i++)
    {
        cin>>num[i];
    }
//Invocamos la funcion 
    mostrarelementos(num,5);
    return 0;

}

