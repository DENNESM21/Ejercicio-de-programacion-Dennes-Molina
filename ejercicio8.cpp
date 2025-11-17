/*Nombre:Dennes Molina
Ejercicio8: Factura con descuento
Descripcion: Desarrolle un programa en C++ que lea: nombre del producto, precio unitario y
cantidad. Aplique descuentos según la cantidad
*/
#include<iostream>
#include<cmath>
using namespace std;

    string nombre;
    int cantidad;
    double precioUnitario;
//Cargar datos
void datosproducto(){
    cout<<"Ingrese el nombre del producto: "<<endl;
    cin>>nombre;
    cout<<"Ingrese el cantidad del producto: "<<endl;
    cin>>cantidad;
    cout<<"Ingrese el precio unitario: "<<endl;
    cin>>precioUnitario;
}
//Calcular el subtotal
double calcularSubtotal(double precio, int cantidad){
    return precio * cantidad;
}
//Calcular el descuento total
double calculardescuento(double subtotal, int cantidad){
    double descuento = 0.0;
    if(cantidad == 2){
        descuento += subtotal * 0.10;
        cout<<"Se aplicara el descuento del 10% ";
    }else if (cantidad >= 3){
        descuento += subtotal * 0.15;
        cout<<"Se aplicara el descuento del 15% ";
    }
    
    if (subtotal > 200){
        descuento += subtotal * 0.05;
        cout<<"Se la compra se supera los 200 se aplica un descuento adicional ";
    }
    return descuento;
}
//Aplicar el descuentos 
void aplicarDescuentos(double subtotal, double &total, double &descuentoAplicado1, int cantidad){
    double porcDescuento = 0;
    descuentoAplicado1 = subtotal * porcDescuento;
    total = subtotal - descuentoAplicado1;
    descuentoAplicado1 = round(descuentoAplicado1*100)/100.0;
    total = round(total*100)/100.0;
}
//factura con la funcion 
void mostrarFactura(double subtotal, double descuentoAplicado, double total){
    subtotal = round(subtotal*100)/100.0;
    cout<<"-----FACTURA-----¬\n";
    cout<<"Producto: "<<nombre<<endl;
    cout<<"Precio unitario: $"<<precioUnitario<<endl;
    cout<<"Cantidad del producto: "<<cantidad<<endl;
    cout<<"Subtotal: $"<<subtotal<<endl;
    cout<<"Descuento aplicados: $"<<descuentoAplicado<<endl;
    cout<<"Total final: $"<<total<<endl;
    cout<<"---------------------\n";
}
//Main
int main(){
    datosproducto();
    double subtotal = calcularSubtotal(precioUnitario,cantidad);
    double descuento = calculardescuento(subtotal,cantidad);
    double total = 0;
    aplicarDescuentos(subtotal,descuento,total,cantidad);
    mostrarFactura(subtotal,descuento,total);
    return 0;

}