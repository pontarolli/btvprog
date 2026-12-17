#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char** argv) {

	vector <string> placa;
	vector <string> status;
	vector <float> T;
	vector <float> Vm;
	float D, Vmax;
	int j;

	D = 1000;
	Vmax = 80;

	// variaveis auxiliares
	string P, st;
	float Tempo, Vmedia;

	cout << "Digite a placa (digite fim para finalizar): ";
	cin >> P;

	while (P != "fim")
	{
		cout << "Digite o tempo: ";
		cin >> Tempo;

		Vmedia = 3.6*D/Tempo;

		if (Vmedia > Vmax)
		{
			st = "Multa";
		}
		else
		{
			st = "OK";
		}

		placa.push_back(P);
		T.push_back(Tempo);
		Vm.push_back(Vmedia);
		status.push_back(st);

		cout << "Digite a placa (digite fim para finalizar): ";
		cin >> P;
	}

	cout << endl << "Numero de veiculos: " << placa.size() << endl;
	cout << endl << "Dados dos veiculos: " << endl;

	for (j=0; j<placa.size(); j++)
	{
		cout << "Carro placa: " << placa[j];
		cout << ", Vm = " << Vm[j] << ", ";
		cout << status[j] << endl;
	}

	return 0;
}
