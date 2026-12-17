#include <iostream>
using namespace std;

float R_serie(float R1, float R2){
	float Req;
	Req = R1 + R2;
	return Req;
}

float R_paralelo(float R1, float R2){
	float Req;
	Req = (R1*R2)/(R1+R2);
	return Req;
}

int main(int argc, char** argv) {

	float r1, r2, R;
	string config;

	cout << "Configuracao dos resistores (S ou P): ";
	cin >> config;

	cout << "Valor do resistor 1: ";
	cin >> r1;

	cout << "Valor do resistor 2: ";
	cin >> r2;

	if (config == "S")
	{
		R = R_serie(r1,r2);
	}
	if (config == "P")
	{
		R = R_paralelo(r1,r2);
	}

	cout << "Resistencia equivalente: " << R << endl;

	return 0;
}
