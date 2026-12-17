#include <iostream>
#include <vector>
using namespace std;

vector <float> LEIA(int N){
	vector <float> A(N);
	int i;
	for(i=0; i<N; i++)
	{
		cout << "Digite elemento " << i << " : ";
		cin >> A[i];
	}
	return A;
}

int IMPRIME(vector <float> A, int N){
	int i;
	for(i=0; i<N; i++)
	{
		cout << "Elemento " << i << " : " << A[i] << endl;
	}
	return 0;
}

int main(int argc, char** argv) {

	int D;
	vector <float> V1;
	vector <float> V2;

	cout << "Digite a dimensao dos vetores: ";
	cin >> D;

	cout << endl << "Leitura do vetor 1: " << endl;
	V1 = LEIA(D);

	cout << endl << "Leitura do vetor 2: " << endl;
	V2 = LEIA(D);

	IMPRIME(V1, D);
	IMPRIME(V2, D);

	return 0;
}
