#include <stdio.h>

int main() {
	
	float valor, desconto, valorfinal; 
	
	printf("Informe o valor do produto: ");
	scanf("%f", &valor);
	
	printf("Informe o percentual de desconto: ");
	scanf("%f", &desconto);
	
	valorfinal = valor - (valor * desconto/100);
	
	printf("\n O valor do produto com desconto e: %.2f", valorfinal);
		
	return 0;
}