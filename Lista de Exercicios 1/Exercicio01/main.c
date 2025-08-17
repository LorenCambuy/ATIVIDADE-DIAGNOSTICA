#include <stdio.h>

int main() {
	
	float celsius, fahrenheit;
	
	printf("CONVERSAO DE GRAUS CELSIUS PARA FAHRENHEIT \n");
	
	//entrada de dados
	printf("Digite a temperatura em Celsius: ");
    scanf("%f", &celsius);
	
	//calculo de conversão
    fahrenheit = (celsius * 9/5) + 32;
	
	//exibindo resultado
	printf("\n %.1f Graus Celsius equivalem a %.1f Graus Fahrenheit", celsius, fahrenheit); 
	return 0;
}