
#include <iostream>
using namespace std;
void main() {
	float a;
	float b; // Инициализация переменных
	cout << "Vvedite chislo a\a" << endl;
	cin >> a;
	cout << "Vvedite chislo b\b" <<endl;
	cin >> b; // Вводим числа с клавиатуры
	float y = pow((a - b), 2);
	float c = pow(a, 2) -2*a*b;
	 float x = pow(b, 2);
	 float z = (y-c)/x; // Вычисление выражения,с разбитием его на части
	cout << z;// Вывод результат на экран
}