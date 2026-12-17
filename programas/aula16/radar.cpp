#include <iostream>
using namespace std;

int main(int argc, char** argv) {

	string placa;
	float T;
	float Vm;
	string status;
	float D, Vmax;
	D = 1000;
	Vmax = 80;

	int i;
	for (i=0; i<5; i++)
	{
		cout << "Digite a placa: ";
		cin >> placa;
		cout << "Digite o tempo: ";
		cin >> T;

		Vm = 3.6*D/T;
		if (Vm > Vmax)
		{
			status = "Multa";
		}
		else
		{
			status = "OK";
		}
	}
	cout << "Carro placa: " << placa << " Vm = " << Vm << ", " << status << endl;

	return 0;
}
