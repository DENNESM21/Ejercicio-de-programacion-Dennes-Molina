/*Nombre: Dennes Molina
Ejercicio 9: Tarjeta Metro/Bus Quito
Descripcion: El programa simula una tarjeta de transporte que permite recargar saldo,
pagar pasajes y mostrar el número de pasadas realizadas y el saldo final.
La tarjeta inicia con saldo 0 y cada pasaje cuesta $0.45.
*/
#include<iostream>
#include<cmath>
using namespace std;

//Funcion para recargar
void recargar(double &saldo, double monto){
    saldo += monto;
}
//Funcion para pagar un pasaje
bool pagar(double &saldo, double tarifa){
    if(saldo >= tarifa){
        saldo -= tarifa;
    return true;
    }
    return false;
}
//Funcion para mostrar un estado
void mostrarEstado(double saldo, int pasadas){
    cout<<"Pasadas realizadas: "<<pasadas<<endl;
    saldo = round(saldo*100)/100.0;
    cout<<"Saldo final: $"<<saldo<<endl;
}
int main(){
    double saldo = 0;
    int pasadas = 0;
    double monto;
    cout<<"==== TARJETA METRO/BUS QUITO ====="<<endl;

    //Recargar
    cout<<"Ingrese monto a recargar: ";
    cin>>monto;

    recargar(saldo,monto);
    saldo = round(saldo*100)/100.0;
    cout<<"Recarga exitosa. Saldo actual: $"<<saldo<<endl;

    //Pagar el primer pasaje
    cout<<"Pagando pasaje de $0.45...."<<endl;
    if (pagar(saldo,0.45)){
        saldo =  round(saldo * 100)/100.0;
        pasadas++;
        cout<<"Paso exitoso.Saldo actual: $"<<saldo<<endl;
    }
    mostrarEstado(saldo,pasadas);
    cout<<"================================="<<endl;
    return 0;
}