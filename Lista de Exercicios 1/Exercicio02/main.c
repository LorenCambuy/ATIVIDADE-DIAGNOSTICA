#include <stdio.h>

int main() {
	
	float salariobase, valorhoraextra, horas, salariofinal;
	
	printf("Informe o valor do salario base: ");
	scanf("%f", &salariobase);
	
	printf("Informe o valor da hora extra: ");
	scanf("%f", &valorhoraextra);
	
	printf("Informe a quantidade de horas trabalhadas: ");
	scanf("%f", &horas);
	
	salariofinal = salariobase + (valorhoraextra * horas);
	
	printf("\n O salario final do funcionario e de: %.2f", salariofinal);
	
	return 0;
}