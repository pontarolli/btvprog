#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char** argv) {

	vector <int> A(10);
	int i, n_par, n_impar;

	for (i=0; i<A.size(); i++)
	{
		cout << "Digite um numero inteiro positivo: ";
		cin >> A[i];
	}

	cout << "Vetor digitado: " << endl;
	for (i=0; i<A.size(); i++)
	{
		cout << "Posicao " << i << " = " << A[i] << endl;
	}

	n_par = 0;
	n_impar = 0;

	for (i=0; i<A.size(); i++)
	{
		if (A[i]%2 == 0)
		{
			n_par = n_par + 1;
		}
		else
		{
			n_impar = n_impar + 1;
		}
	}

	cout << "Numeros pares = " << n_par << endl;
	cout << "Numeros impares = " << n_impar << endl;

	return 0;
}
