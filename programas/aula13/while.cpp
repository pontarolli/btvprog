#include <iostream>
#include <cmath>
using namespace std;

int main(int argc, char** argv) {

	float N, R;

	cout << "Calculo da raiz quadrada " << endl << endl;
	cout << "Digite um numero: ";
	cin >> N;

	while (N >= 0)
	{
		R = sqrt(N);

		cout << "Raiz quadrada de " << N << " = " << R << endl << endl;

		cout << "Digite um numero: ";
		cin >> N;
	}

	cout << "O numero nao possui raiz real." << endl;
	return 0;
}
