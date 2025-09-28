// Lab_03_4.cpp
// < Микуляк Іван Романович >
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 18

#include <iostream>
using namespace std;
int main()
{
	double x;
	double y;
	double R;
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	cout << "Enter R: ";
	cin >> R;

	
	if (x >= 0 && y >= 0 && pow(x - R, 2) + pow(y - R, 2) <= R * R ||
		(x <= 0 && y <= 0 && pow(x + R, 2) + pow(y + R, 2) <= R * R))
		
		cout << "yes" << endl;
	else
		cout << "no" << endl;

	return 0;
}