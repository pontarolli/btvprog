#include <iostream>
using namespace std;

int main(int argc, char** argv) {

	string nome, time;

	cout << "Digite seu nome completo: ";
	getline(cin, nome);

	cout << "Digite seu time: ";
	getline(cin, time);

	cout << "Nome: " << nome << endl;
	cout << "Time: " << time << endl;

	return 0;
}
