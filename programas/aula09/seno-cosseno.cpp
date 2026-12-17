#include <iostream>
#include <cmath>
using namespace std;

int main(int argc, char** argv) {

	float ang_graus, ang_rad, pi, cosseno, seno;

	cout << "Digite um angulo em graus: ";
	cin >> ang_graus;

	pi = 3.1415926535897;
	ang_rad = (ang_graus*pi)/180;

	cosseno = cos(ang_rad);
	seno = sin(ang_rad);

	cout << "Cosseno de " << ang_graus << " eh " << cosseno << endl;
	cout << "Seno de " << ang_graus << " eh " << seno << endl;

	return 0;
}
