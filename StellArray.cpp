#include <iostream>
using namespace std;
//Задание 1
/*int main() {
	int size = 9;//было double size = 8
	double arr[] = { -5.7, 6.0, 2, 0, -4.7, 6, 8.1, -4, 0 };//было double arr(size)={...}
	double positive = 0;// было int positive = 0

	for (int i = size - 1; i >= 0; i--) {
		if (arr[i] > 0) {
			positive = arr[i];
			break;
		}
	}
	double negative = 0;//был int
	for (int i = 0; i < size; i++) {
		if (arr[i] < 0) {
			negative = arr[i];
			break;
		}
	}
	cout << "Last positive number: " << positive << endl;// вне main()
	cout << "First negative number: " << negative << endl;// вне main()
	return 0;
}*/

//Задание 2
/*int main() {
	setlocale(LC_ALL, "ru");
	int residents[40];// 40 хат

	cout << "Введите количество жильцов для 40 квартир: " << endl;
	for (int i = 0; i < 40; i++) {
		cout << "Квартира " << i + 1 << ": ";
		cin >> residents[i];
	}

	int flat;
	cout << endl << "Введите номер квартиры (1-40): ";
	cin >> flat;

	cout << "Жильцов в квартире " << flat << ": " << residents[flat - 1] << endl;

	int neighbor;
	if (flat % 2 == 0) {
		neighbor = flat - 1;
	}
	else {
		neighbor = flat + 1;
	}
	cout << "Сосед: квартира " << neighbor << ", жильцов: " << residents[neighbor - 1] << endl;

	cout << endl << "Жильцы по подъездам: " << endl;
	for (int p = 0; p < 4; p++) {
		int sum = 0;
		for (int k = p * 10; k < p * 10 + 10; k++) {
			sum = sum + residents[k];
		}
		cout << "Подъезд " << p + 1 << ": " << sum << " жильцов" << endl;
	}
	cout << endl << "Многодетные семьи (квартиры): ";
	int count = 0;
	for (int i = 0; i < 40; i++) {
		if (residents[i] > 5) {
			cout << i + 1 << " ";
			count = count + 1;
		}
	}
	if (count == 0) {
		cout << "Многодетных семей нет";
	}
	cout << endl;
	return 0;
}*/

//Задание 3
/*int main() {
	setlocale(LC_ALL, "ru");
	double temp[31];

	cout << "Введите температуру за 31 день января:" << endl;
	for (int i = 0; i < 31; i++) {
		cout << "День " << i + 1 << ": ";
		cin >> temp[i];
	}

	double sum = 0;
	for (int i = 0; i < 31; i++) {
		sum = sum + temp[i];
	}
	double average = sum / 31;
	cout << "Средняя температура за месяц: " << average << endl;
	double limit;
	cout << "Введите пороговую температуру: ";
	cin >> limit;

	int count = 0;
	for (int i = 0; i < 31; i++) {
		if (temp[i] < limit) {
			count = count + 1;
		}
	}
	cout << "Температура опускалась ниже " << limit << ": " << count << " раз" << endl;

	return 0;
}*/

//Задание 4
/*int main() {
	setlocale(LC_ALL, "ru");
	int price[10];

	cout << "Введите стоимость 10 марок автомобилей:" << endl;
	for (int i = 0; i < 10; i++) {
		cout << "Автомобиль " << i + 1 << ": ";
		cin >> price[i];
	}
	int maxPrice = price[0];
	for (int i = 1; i < 10; i++) {
		if (price[i] > maxPrice) {
			maxPrice = price[i];
		}
	}
	cout << "Максимальная стоимость: " << maxPrice << endl;
	for (int i = 0; i < 10; i++) {
		if (price[i] == maxPrice) {
			cout << "Первый номер: " << i + 1 << endl;
			break;
		}
	}
	for (int i = 9; i >= 0; i--) {
		if (price[i] == maxPrice) {
			cout << "Последний номер: " << i + 1 << endl;
			break;
		}
	}
	return 0;
}*/

//Задание 5
/*int main() {
	setlocale(LC_ALL, "ru");
	int arr[10] = { 5,3,5,7,3,1,5,9,3,2 };

	cout << "Массив: ";
	for (int i = 0; i < 10; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;

	cout << "Повторяющиеся числа: ";

	for (int i = 0; i < 10; i++) {
		bool alreadyChecked = false;
		for (int j = 0; j < i; j++) {
			if (arr[j] == arr[i]) {
				alreadyChecked = true;
				break;
			}
		}
		if (alreadyChecked)
			continue;
		int count = 0;
		for (int k = 0; k < 10; k++) {
			if (arr[k] == arr[i]) {
				count++;
			}
		}
		if (count >= 2) {
			cout << arr[i] << " ";
		}
	}
	cout << endl;
	return 0;
}*/

//Задание 6
int main() {
	setlocale(LC_ALL, "ru");
	int a[10] = { 1,2,5,7,9,11,13,15,17,19 };
	int b[10] = { 2,4,6,8,10,12,14,16,18,20 };
	int x[20];

	cout << "Массив A: ";
	for (int i = 0; i < 10; i++) {
		cout << a[i] << " ";
	}
	cout << endl;

	cout << "Массив B: ";
	for (int i = 0; i < 10; i++) {
		cout << b[i] << " ";
	}
	cout << endl;

	for (int i = 0; i < 10; i++) {
		x[2 * i] = a[i];
		x[2 * i + 1] = b[i];
	}
	cout << "Чередование: ";
	for (int i = 0; i < 20; i++) {
		cout << x[i] << " ";
	}
	cout << endl;

	for (int i = 0; i < 10; i++) {
		x[i] = a[i];
	}
	for (int i = 0; i < 10; i++) {
		x[i + 10] = b[i];
	}

	cout << "Следование: ";
	for (int i = 0; i < 20; i++) {
		cout << x[i] << " ";
	}
	cout << endl;
	return 0;
}