#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char** argv) {

	vector <string> placa(5);
	vector <string> status(5);
	vector <float> T(5);
	vector <float> Vm(5);

	float D, Vmax;
	int i, j;

	D = 1000;
	Vmax = 80;

	for (i=0; i<5; i++)
	{
		cout << "Digite a placa: ";
		cin >> placa[i];
		cout << "Digite o tempo: ";
		cin >> T[i];

		Vm[i] = 3.6*D/T[i];

		if (Vm[i] > Vmax)
		{
			status[i] = "Multa";
		}
		else
		{
			status[i] = "OK";
		}
	}

	cout << endl << "Dados dos veiculos: " << endl;
	for (j=0; j<5; j++)
	{
		cout << "Carro placa: " << placa[j];
		cout << ", Vm = " << Vm[j] << ", ";
		cout << status[j] << endl;
	}

	return 0;
}
