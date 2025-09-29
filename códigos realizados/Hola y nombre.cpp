#include <iostream>
#include <cstdio>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	
	int num1 = 0, num2 = 0; // variable enteras sin decimales
	float flotante = 3.14; // variable flotante con decimales
	double dobles = 3.14; // variables dobles con decimales
	bool boleano = 3.14;// variable booleano con falso o verdadero
	char nombre [50]; //variable de tipo string caden
	short corto = 0; // variables con numeros cortos
	long long larga = 0;
	float altura = 0;
	int edad = 0;
	
	
	
	printf("Ingresa su nombre:");
	scanf("%s",nombre);
	
	printf("Ingrese la edad:");
	scanf("%i", &edad);
	
	printf("Ingrese la altura:");
	scanf("%f", &altura);
	{
		if(altura <= 1.30)
		printf(" Su estatura es baja");
		
		 else if (altura>1.30 && altura <=1.70)
		  printf(" Su estatura es mediana");
    
	     else if (altura > 1.70)
	  printf(" Su  estatura es alta");
}
	 

	 

	
	//1.30 son bajos
	//1.30 y 1.70 son medianos
	//>1.70 son altos
	
	
	printf("\n-----Datos ingresados-------\n");
	printf("Nombre: %s\n",nombre);
	printf("Edad: %i\n", edad);
	printf("Altura: %.2f\n", altura);
	
	printf("Hola mundo");
	return 0;
}
