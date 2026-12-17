#include <iostream>
using namespace std;

double Fatorial(double A) {	// 1. descricao da funcao
	double fat, i;
	fat = 1;
	for (i=1; i<=A; i++)
	{
		fat = fat*i;
	}
	return fat;
}

int main(int argc, char** argv) {	// 2. programa principal

	double F, n;

	cout << "Digite um numero: ";
	cin >> n;

	F = Fatorial(n);

	cout << n << "! = " << F << endl;
	return 0;
}
