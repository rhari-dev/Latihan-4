#include <iostream>


using namespace std;

int main()
{
	cout << "Shape Area Calculator" << endl;
	cout << "1. Triangle" << endl;
	cout << "2. Rectangle" << endl;
	cout << "3. Circle" << endl;
	cout << "Choose a shape (1-3): ";

	int menuChoice;
	cin >> menuChoice;

	system("cls");

	switch (menuChoice)
	{
	case 1:
	{double base, height;
	cout << "Alas: ";
	cin >> base;
	cout << "Tinggi: ";
	cin >> height;
	double area = 0.5 * base * height;
	cout << "Area : " << area << endl;
	break; }
		
	case 2:
	{double l2, w2;
	cout << "Panjang : ";
	cin >> l2;
	cout << "Lebar : ";
	cin >> w2;
	double luassegitiga = l2 * w2;
	cout << "Area : " << luassegitiga << endl;
	break; }
		
	case 3:
	{const double PI = 3.14159;
	double radius;
	cout << "Radius : ";
	cin >> radius;
	double luaslingkaran = PI * radius * radius;
	cout << "Area : " << luaslingkaran << endl;
	break; }
		
	default:
		cout << "Invalid choice." << endl;
	}

	system("pause");
}