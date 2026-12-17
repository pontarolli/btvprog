#include <iostream>
#include <fstream>
using namespace std;

void ESCREVE_ARQ()
{
	ofstream arquivo1;		// cria o objeto arquivo1

	arquivo1.open("Teste1.txt");	// abre (ou cria) o arquivo

	if (arquivo1)
	{
		cout << "Vamos imprimir" << endl;

		arquivo1 << "BTVPROG - Aula Arquivos" << endl;

		cout << "Impressao concluida" << endl;

		arquivo1.close();	// fecha o arquivo
	}
	else
	{
		cout << "Erro ao abrir o arquivo";
	}
}

int main(int argc, char** argv) {

	ESCREVE_ARQ();

	return 0;
}
