#include <iostream>
using namespace std;

enum age{myage=21};
enum salary{monthly_salary=8000};
enum gender {male , female};
enum married{single=0 ,engaged=3, merried=2 , };

int main()

{
	age yourage;
	salary yourmonthly_salary;
	gender yourmale, yourfemale;
	married yoursingle, yourengeged, yourmarried;



	cout << "name:abdallah hamed mohamed\n";
	cout << "age:"<<age::myage << endl;
	cout << "city:egypt\n";
	cout << "country:sanhout\n";
	cout <<"monthly salary:"<<salary::monthly_salary << endl;
	cout << "yearly salary:" << salary::monthly_salary * 12 << endl;
	cout << "gender:" << gender::male << endl;
	cout << "married:" << married::single << endl;



	return 0;
}

