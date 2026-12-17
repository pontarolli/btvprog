#include <iostream>
#include <fstream>
using namespace std;

void DADOS(){

	string nome;
	float nota1, nota2;

	ifstream arquivo1;

	string arq;
	arq = "Dados.txt";

	arquivo1.open(arq.c_str());

	if (arquivo1)
	{
		cout << "Arquivo aberto com sucesso" << endl;

		arquivo1 >> nome >> nota1 >> nota2;

		cout << "Arquivo de dados lido!" << endl;
		arquivo1.close();
	}
	else
	{
		cout << "Erro ao abrir o arquivo" << endl;
	}
	cout << "Nome: " << nome << endl;
	cout << "Nota 1: " << nota1 << endl;
	cout << "Nota 2: " << nota2 << endl;
}

int main(int argc, char** argv) {

	DADOS();

	return 0;
}
