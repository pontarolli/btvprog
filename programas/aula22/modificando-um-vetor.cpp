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

void IMPRIME(vector <float> A, int N){
	int i;
	for (i=0; i<N; i++)
	{
		cout << "Elemento " << i << " : " << A[i] << endl;
	}
}

void MODIFICA(vector <float> &B){
	int i, N;
	N = B.size();
	for(i=0; i<N; i++)
	{
		cout << "Digite elemento " << i << " : ";
		cin >> B[i];
	}
}

int main(int argc, char** argv) {

	int D;
	vector <float> V1;

	cout << "Digite a dimensao do vetor: ";
	cin >> D;

	cout << endl << "Leitura do vetor 1: " << endl;
	V1 = LEIA(D);

	cout << endl << "Impressao do vetor 1: " << endl;
	IMPRIME(V1, D);

	cout << endl << "Modifique o vetor 1: " << endl;
	MODIFICA(V1);

	cout << endl << "Impressao do vetor 1 modificado: " << endl;
	IMPRIME(V1, D);

	return 0;
}
