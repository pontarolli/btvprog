#include <iostream>
#include <fstream>
using namespace std;

void ESCREVE_ARQ()
{
	ofstream arquivo1;
	string nome;
	float nota;

	cout << "Nome: ";
	cin >> nome;

	cout << "Nota: ";
	cin >> nota;

	arquivo1.open("Teste1.txt", ios::app);

	if (arquivo1)
	{
		arquivo1 << "Nome: " << nome << endl;
		arquivo1 << "Nota: " << nota << endl;

		cout << "Impressao concluida" << endl;
		arquivo1.close();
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
