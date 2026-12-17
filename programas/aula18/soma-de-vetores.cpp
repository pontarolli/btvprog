#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char** argv) {

	vector <float> V1(5);
	vector <float> V2(5);
	vector <float> R(5);
	int i;

	cout << "Leitura do vetor V1: " << endl;
	for (i=0; i<5; i++)
	{
		cout << "Digite um numero: ";
		cin >> V1[i];
	}

	cout << endl << "Leitura do vetor V2: " << endl;
	for (i=0; i<5; i++)
	{
		cout << "Digite um numero: ";
		cin >> V2[i];
	}

	for (i=0; i<5; i++)
	{
		R[i] = V1[i] + V2[i];
	}

	cout << endl << "Soma dos vetores: " << endl;
	for (i=0; i<5; i++)
	{
		cout << R[i] << endl;
	}

	return 0;
}
