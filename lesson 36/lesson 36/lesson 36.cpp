#include <iostream>
using namespace std;

int x = 500;

void function1(){

	int x = 20;

	cout << "the local variable =" << x << endl;


}

void function2() {

	int x = 50;

	cout << "the local variable =" << x << endl;
}

int main()
{

	int x = 80;

	cout << "the local variable =" << x << endl;

	function1();

	function2();

	int y;

	y = ::x++;               // x=501   y=500

	cout << "y=" << y << endl;

	cout << "the local variable =" << ::x << endl;


	return 0;
}

