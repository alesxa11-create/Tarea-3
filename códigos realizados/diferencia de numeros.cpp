#include <iostream>
#include <cstdio>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

using namespace std;

int main(int argc, char** argv) {
   
    int num1 = 0, num2 = 0, mayor = 0;
    char buffer[50]; 

    printf("Digite el primer numero: ");
    scanf("%i", &num1);

    printf("Digite el segundo numero: ");
    scanf("%i", &num2);

    if (num1 == num2) {
        sprintf(buffer, "Los numeros son iguales: %d y %d", num1, num2);
    }
    else if (num1 > num2) {
        mayor = num1;
        sprintf(buffer, "El numero mayor es: %d", mayor);
    }
    else {
        mayor = num2;
        sprintf(buffer, "El numero mayor es: %d", mayor);
    }

    // Mostrar salida
    printf("\n-----Datos ingresados-----\n"); 
    printf("%s\n", buffer); 
    
    return 0;
}




