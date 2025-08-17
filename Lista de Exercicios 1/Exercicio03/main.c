#include <stdio.h>

int main() {
	
	float raio, area, perimetro = 0; // definindo um valor zero as variaveis
	float Pi = 3.14159265; //definindo um valor a variavel 
	
	printf("Informe o Raio do Circulo: ");
	scanf("%f", &raio);
	
	area = Pi * raio * raio;
	perimetro = 2 * Pi * raio;
	
	printf("\n A Area do Circulo e: %.2f", area);
	printf("\n O Perimetro do Circulo e: %.2f", perimetro);
	
	return 0;
}