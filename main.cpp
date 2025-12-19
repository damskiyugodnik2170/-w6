#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "");
	int num;
	int num2;
	int n = 0;
	int sum = 0;
	int result;
	cout << "\x1b[6m                                [+]Введите числа для нахождения средне арифметического\x1b[0m\n";
	cout << "                                            (для вывода ответа напишите 0)\n";
	
	cout << "[+]Введите число: ";
	cin >> num;
	sum = sum + num;

	if(num == 0){
		cout << "\x1b[31mОшибка!!!!!!!!\x1b[0m";
	
		return 0;
	}

	while (num != 0) {
		if (num != 0) {
			n = n + 1;
			cout << "[+]Введите число: ";
			cin >> num;
			sum = sum + num;

		}
	}
	if (num == 0) {

		result = sum / n;
		cout << "[+] Среднее арифметическое: " << result;


	}






}

