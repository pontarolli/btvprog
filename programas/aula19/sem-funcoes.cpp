#include <iostream>
using namespace std;

int main(int argc, char** argv) {

	double fat1, fat2, fat3, n, p, i, C;

	cout << "Digite o numero de sabores de pizza: ";
	cin >> n;

	cout << "Digite a quantidade de sabores na sua pizza: ";
	cin >> p;

	fat1 = 1;
	for (i=1; i<=n; i++)
	{
		fat1 = fat1*i;
	}
	fat2 = 1;
	for (i=1; i<=p; i++)
	{
		fat2 = fat2*i;
	}
	fat3 = 1;
	for (i=1; i<=n-p; i++)
	{
		fat3 = fat3*i;
	}

	C = fat1/(fat2*fat3);

	cout << "Combinacoes possiveis: " << C << endl;
	return 0;
}
