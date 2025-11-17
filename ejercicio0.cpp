/*Nombre: Dennes Molina
Ejercicio 0:Calculo del precio final de un producto
Descripcion: El programa solicita el precio base de un producto y dos porcentajes de descuento.
Calcula el valor descontado usando funciones y muestra el precio final.
*/
#include<iostream>
using namespace std;

//Calcular el valor de un descuento aplicando el porcentaje al precio
double calcularDescuento(double precio, double descuento){
    return precio*(descuento/100);
}
//Llamar la funcion calcular descuentofinal para obtener ambos descuentos
//y que retorna el precio final
double calcularPrecioFinal(double precioBase, double procPromo, double porcCliente){
    double descPromo = calcularDescuento(precioBase,procPromo);
    double descCliente = calcularDescuento(precioBase,porcCliente);

    return precioBase - descPromo - descCliente;
}

//Se solicita al usuario que ingrese un valor
//Se colicita los porcentajes de descuento en promocion y si es un cliente
//frecuente

int main(){
    float precioBase, procPromo, porcCliente;
    float descPromo = 0.15 ; 
    float descCliente = 0.10;
    float precioFinal;

    cout<<"Ingrese el precio base del producto: "<<endl;
    cin>>precioBase;
    cout<<"Ingresar el porcentaje del descuento por promocion: "<<endl;
    cin>>procPromo;
    cout<<"Ingrese de descuento por cliente frecuente: "<<endl;
    cin>>porcCliente;

    //Calcular los descuentos

    descPromo = calcularDescuento(precioBase,procPromo);
    descCliente = calcularDescuento(precioBase,porcCliente);

    //Calcular el precio final
    
    precioFinal = calcularPrecioFinal(precioBase,procPromo,porcCliente);

    //Mostrar los resultados

    cout<<"Descuento promocion: $"<<descPromo<<endl;
    cout<<"Descuento por cliente frecuente: $"<<descCliente<<endl;
    cout<<"Precio Final del producto: $"<<precioFinal<<endl;

    return 0;
}
