#include <iostream>
#include <cstdio>
using namespace std;

int main(int argc, char** argv) {

	int nascimento;
	float altura;
	char tiposangue[3];
	char rh;

	printf("Ano de nascimento: ");
	scanf("%d", &nascimento);

	printf("Altura: ");
	scanf("%f", &altura);

	printf("Tipo sanguineo (A, B, AB ou O): ");
	scanf("%s", tiposangue);	// vetor de char: sem &

	printf("Fator RH (+ ou -): ");
	scanf(" %c", &rh);	// o espaco antes de %c ignora o Enter anterior

	printf("Nascimento: %d\n", nascimento);
	printf("Altura: %.2f\n", altura);
	printf("Sangue: %s%c\n", tiposangue, rh);

	return 0;
}
