#include <iostream>
#include <cstdio>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
using namespace std;

int main(int argc, char** argv) {
    char nombre[50];
    int cedula = 0;
    int cantidad = 0; 
    int precio = 0;
    int subtotal = 0;
    float descuento = 0;
    float total = 0; 
    
    
    printf("Ingrese el nombre del cliente: ");
    scanf("%s", nombre);

    printf("Ingrese la cedula: ");
    scanf("%d", &cedula);
    
    printf("Ingrese la cantidad de productos: ");
    scanf("%d", &cantidad);

    printf("Ingrese el precio de cada producto: ");
    scanf("%d", &precio);

    
    subtotal = cantidad * precio;

    if (cantidad <= 3) 
        descuento = subtotal * 0.20;
    else if (cantidad >= 4 && cantidad <= 10) 
        descuento = subtotal * 0.50;
    else 
        descuento = subtotal * 0.55;
    
    total = subtotal - descuento;

    // Factura
    printf("\n----- FACTURA -----\n");
    printf("Cliente: %s\n", nombre);
    printf("Cedula: %d\n", cedula);
    printf("Cantidad: %d\n", cantidad);
    printf("Precio unitario: %d\n", precio);
    printf("Subtotal: %d\n", subtotal);
    printf("Descuento: %.2f\n", descuento);
    printf("Total a pagar: %.2f\n", total);
    
    return 0;
}


