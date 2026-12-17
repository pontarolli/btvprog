#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

void DADOS(vector <string> &nome, vector <float> &nota1, vector <float> &nota2)
{
	int i;

	ifstream arquivo1;

	string arq;
	arq = "Dados.txt";

	arquivo1.open(arq.c_str());

	if (arquivo1)
	{
		cout << "Arquivo aberto com sucesso" << endl;

		for (i=0; i<nome.size(); i++)
		{
			arquivo1 >> nome[i] >> nota1[i] >> nota2[i];
		}

		cout << "Arquivo de dados lido!" << endl;
		arquivo1.close();
	}
	else
	{
		cout << "Erro ao abrir o arquivo" << endl;
	}
}

void CALCULA(vector <float> nota1, vector <float> nota2,
             vector <float> &media, vector <string> &conceito)
{
	int i;
	for (i=0; i<nota1.size(); i++)
	{
		media[i] = (nota1[i] + nota2[i])/2;

		if (media[i] >= 6)
		{
			conceito[i] = "Aprovado";
		}
		else
		{
			conceito[i] = "Reprovado";
		}
	}
}

void ESCREVE_ARQ(vector <string> nome, vector <float> media, vector <string> conceito)
{
	ofstream arquivo2;
	arquivo2.open("Resultado.txt");

	if (arquivo2)
	{
		cout << "Arquivo Resultado aberto com sucesso" << endl;
		int i;
		for (i=0; i<nome.size(); i++)
		{
			arquivo2 << nome[i] << "\t" << media[i] << "\t" << conceito[i] << endl;
		}
		cout << "Impressao concluida!" << endl;
		arquivo2.close();
	}
	else
	{
		cout << "Erro ao abrir o arquivo";
	}
}

int main(int argc, char** argv) {

	vector <string> aluno(5), status(5);
	vector <float> n1(5), n2(5), med(5);

	DADOS(aluno, n1, n2);
	CALCULA(n1, n2, med, status);
	ESCREVE_ARQ(aluno, med, status);

	return 0;
}
