#include <iostream>
#include <vector>
using namespace std;

// Declaracao dos PROCEDIMENTOS de leitura e impressao
void LEIA(vector <float> &A, int N);
void IMPRIME(vector <float> A, int N);

// Declaracao da FUNCAO que soma os vetores
vector <float> SOMA(vector <float> A, vector <float> B, int N);

int main(int argc, char** argv) {

	int D;
	vector <float> V1, V2, VR;

	cout << "Digite a dimensao dos vetores: ";
	cin >> D;
	V1.resize(D);
	V2.resize(D);
	VR.resize(D);

	cout << endl << "Leitura do vetor 1: " << endl;
	LEIA(V1, D);

	cout << endl << "Leitura do vetor 2: " << endl;
	LEIA(V2, D);

	VR = SOMA(V1, V2, D);

	cout << endl << "Soma dos vetores: " << endl;
	IMPRIME(VR, D);

	return 0;
}

void LEIA(vector <float> &A, int N)
{
	int i;
	for (i=0; i<N; i++)
	{
		cout << "Digite o elemento " << i << " : ";
		cin >> A[i];
	}
}

void IMPRIME(vector <float> A, int N)
{
	int i;
	for(i=0; i<N; i++)
	{
		cout << "Elemento " << i << " : " << A[i] << endl;
	}
}

vector <float> SOMA(vector <float> A, vector <float> B, int N){

	vector <float> R(N);
	int i;
	for(i=0; i<N; i++)
	{
		R[i] = A[i] + B[i];
	}
	return R;
}
