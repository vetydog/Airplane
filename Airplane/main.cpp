#include "Airplane.h"

using namespace std;

int main() {
	Airplane a1{ "boy",50,201 };
	Airplane a2{ "boy",50,200 };

	if (a1 == a2)
		cout << "true";
	else
		cout << "false";

	++a1;

	a1.show();

	--a2;

	a1.show();

	if (a1 > a2)
		cout << "true";
	else
		cout << "false";

}