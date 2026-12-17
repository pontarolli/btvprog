#include <iostream>

using namespace std;

int main(int argc, char** argv) {

	float F, N1, N2, N3, N4, M;
	string C;

	cout << "Digite a frequencia do aluno: ";
	cin >> F;
	cout << "Digite a nota 1 do aluno: ";
	cin >> N1;
	cout << "Digite a nota 2 do aluno: ";
	cin >> N2;
	cout << "Digite a nota 3 do aluno: ";
	cin >> N3;
	cout << "Digite a nota 4 do aluno: ";
	cin >> N4;

	M = (N1 + N2 + N3 + N4)/4;

	if (F >= 75)
	{
		if (M >= 6)
		{
			C = "aprovado";
		}
		else
		{
			C = "reprovado";
		}
	}
	else
	{
		C = "reprovado";
	}

	cout << "Media do aluno = " << M << endl;
	cout << "Conceito do aluno = " << C << endl;

	return 0;
}
