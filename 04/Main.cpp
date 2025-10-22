#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

int main()
{
	srand(time(NULL));

	while (true)
	{
		int diceRoll = rand() % 6 + 1;
		int guess;
		cout << "Pilih angka gacor anda antara 1-6 : ";
		cin >> guess;
		if (guess == diceRoll)
		{
			cout << "Gacor kang!!" << endl;
			Beep(1000, 300);
		}
		else
		{
			cout << "Dlogok, angka gacor anda adalah  " << diceRoll << "." << endl;
			Beep(500, 300);
		}

		system("pause");
		system("cls");
	}
	return 0;
}