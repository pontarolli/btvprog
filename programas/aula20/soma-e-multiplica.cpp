#include <iostream>
using namespace std;

float SOMA (float A, float B){
	float S;
	S = A + B;
	return S;
}

float MULTIPLICA (float A, float B){
	float P;
	P = A*B;
	return P;
}

int main(int argc, char** argv) {

	float x, y, s, m;

	cout << "Valor do numero x: ";
	cin >> x;

	cout << "Valor do numero y: ";
	cin >> y;

	s = SOMA(x,y);
	m = MULTIPLICA(x,y);

	cout << "x+y = " << s << endl;
	cout << "x*y = " << m << endl;

	return 0;
}
