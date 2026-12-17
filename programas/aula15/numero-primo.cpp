#include <iostream>

using namespace std;

int main(int argc, char** argv) {

	int N, i, cont, R;

	cout << "Verificador de numero primo" << endl;
	cout << "Digite um numero natural: ";
	cin >> N;

	cont = 0;
	for (i=1; i<=N; i++)
	{
		R = N%i;
		if (R == 0)
		{
			cont++;
		}
	}

	if (cont == 2)
	{
		cout << "Numero primo";
	}
	else
	{
		cout << "Numero nao primo";
	}

	return 0;
}
