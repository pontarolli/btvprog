#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char** argv) {

	int N;
	cout << "Digite a quantidade de veiculos: ";
	cin >> N;

	vector <string> placa(N);
	vector <float> T(N);
	vector <float> Vm(N);
	vector <string> status(N);

	float D, Vmax;
	D = 1000;
	Vmax = 80;

	int i;
	for (i=0; i<placa.size(); i++)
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

	int j;
	for (j=0; j<placa.size(); j++)
	{
		cout << "Carro placa: " << placa[j] << " Vm = " << Vm[j] << ", " << status[j] << endl;
	}

	return 0;
}
