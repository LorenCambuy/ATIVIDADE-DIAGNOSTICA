#include <stdio.h>

int main() {
	
	int maquinasiniciais = 8; //defindo valor a variavel
	int pecasiniciais = 120; //defindo valor a variavel
	int maquinas = 10; //defindo valor a variavel
	int pecasnovas = 0;
	
	printf("Em uma fabrica, 8 maquinas produzem 120 pecas em 5 horas. Se todas as maquinas trabalharem na mesma velocidade,"
			"quantas pecas serao produzidas por 10 maquinas no mesmo periodo?");
	
	pecasnovas = (pecasiniciais * maquinas) / maquinasiniciais;

	printf("\n SERAO PRODUZIDAS %d PECAS.", pecasnovas);

	return 0;
}