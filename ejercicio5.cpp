/*Nombre:Dennes Molina
Ejercicio5: Funciones con parametros por valor
Descripcion: Escriba un programa que almacena varios numeros en un arreglo y 
mediante una funcion con parametros por valor, multiplique cada elemento por un numero ingresado por 
usuario,mostrando el resultado en pantalla sin alterar el arreglo original.
*/
#include<iostream>
using namespace std;

//Funcion que recibe el arreglo
void calcularMultiplicacion(int arreglo[], int num, int &multiplicacion){
    for (int i = 1; i < num; i++){
        cout<<arreglo[i]<< " x "<<multiplicacion
        << " = " << arreglo[i] * multiplicacion <<endl;
    }
}

int main(){
    int numeros[5];
    int num;
    cout<<"Ingrese 5 numeros: ";
    for (int i = 0; i < 5; i++){
        cin>>numeros[i];
    }
    cout<<"Ingrese el numero por el cual desea multiplicar: ";
    cin>>num;

    //Creamos un arreglo para pasarlo por valor 
    //Esto garantiza que el original no se altere

    int arreglo[5];
    for (int i = 0; i < 5; i++){
    arreglo[i] = numeros[i];
    }
    //Invocamos la funcion
    calcularMultiplicacion(arreglo,5,num);
    //Mostrar el arreglo original para comprobar que no cambio

    cout<<"Arreglo original sin modificar: ";
    for (int i = 0; i < 5; i++){
        cout<<numeros[i]<< " ";
    }
    cout<<endl;
    
    return 0;
}