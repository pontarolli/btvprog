#include <iostream>
using namespace std;

double Fatorial(double A) {

	double fat, i;

	fat = 1;
	for (i=1; i<=A; i++)
	{
		fat = fat*i;
	}

	return fat;
}

int main(int argc, char** argv) {

	double C, n, p;

	cout << "Digite n: ";
	cin >> n;

	cout << "Digite p: ";
	cin >> p;

	C = Fatorial(n)/(Fatorial(p)*Fatorial(n-p));

	cout << "Combinacoes possiveis: " << C << endl;
	return 0;
}
