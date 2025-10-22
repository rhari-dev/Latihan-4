#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{

	cout << "BMI Calculator" << endl;
	cout << "--------------" << endl;
	cout << "Weight:     kg\b\b\b\b\b\b\b";
	double weight;
	cin >> weight;
	cout << "Height:      m\b\b\b\b\b\b";
	double height;
	cin >> height;
	double bmi = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "Your BMI is \"" << bmi << "\"" << endl;

	if (bmi < 18.5)
	{
		cout << "You are underweight\n";
	}
	else if (bmi < 24.00)
	{
		cout << "You are normal\n";
	}
	else if (bmi < 25.00)
	{
		cout << "You are overweight\n";
	}
	else
	{
		cout << "You are obesity\n";
	}


	system("pause");
	return 0;

}