#include <iostream>
using namespace std;
#include<cmath>

void power () {



	double num;

	cout << "please enter number\n";            //31
	cin >> num;

	cout << pow(num, 2) << endl;
	cout << pow(num, 3) << endl;
	cout << pow(num, 4) << endl;



}

void power2() {


	float num, power;

	cout << "please enter the number\n";
	cin >> num;

	cout << "please enter  power\n";
	cin >> power;

	cout << pow(num, power) << endl;  // 32

}

float convert_to_seconds(float days, float hour, float minute, float second) {          //42

	float convert_from_days_to_second = days * 86400;
	float convert_from_hour_to_second = hour * 3600;
	float convert_from_minute_to_second = minute * 60;
	float convert_from_second_to_second = second;

	float total = (convert_from_days_to_second + convert_from_hour_to_second + convert_from_minute_to_second + convert_from_second_to_second);

	return total;
}

int main()
{
	
	power();
	
	power2();


	float days, hour, minute, second;

	cout << "please enter days number\n";
	cin >> days;

	cout << "please enter hours number\n";
	cin >> hour;

	cout << "please enter minutes number \n";
	cin >> minute;

	cout << "please enter seconds number\n";
	cin >> second;

	cout << convert_to_seconds(days, hour, minute, second) << endl;

	return 0;
}
