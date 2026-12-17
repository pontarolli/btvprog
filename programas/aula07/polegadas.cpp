#include <iostream>

using namespace std;

int main(int argc, char** argv) {

	float pol, mm;		// declaracao de variaveis

	/* Interacao para receber dados do usuario */
	cout << "Digite o comprimento em polegadas: ";
	cin >> pol;

	mm = 25.40*pol;		// Operacao

	/* Interacao para imprimir o resultado para o usuario */
	cout << "Comprimento em milimetros: ";
	cout << mm << endl;

	system("Pause");
	return 0;
}
