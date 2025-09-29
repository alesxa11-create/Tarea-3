#include <iostream>
#include <cstdio>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

using namespace std;

int main(int argc, char** argv) {
   
    int num1 = 0, num2 = 0, suma = 0;

    printf("Digite el primer numero: ");
    scanf("%i", &num1);

    printf("Digite el segundo numero: ");
    scanf("%i",&num2);

  
    suma = num1 + num2;

   printf("\n-----Datos ingresados-----\n"); 
   printf("la suma es: %i\n", suma);
   
    return 0;
    
}

