#include "Practic.h"
#include <iostream>
using namespace std;

int main() 
{
	setlocale(LC_ALL, "");
	Human* ivan = new Human("Ivan", "Ivanov", 36, 187, 93);
	Human anna("Anna", "Romanoff", 23, 162, 53);
	CPP* sep = new CPP("C++", "basic conctructions", *ivan, 23, 10, 126, 11);
	Java oct("Java", "OOP");
	CPP nov("C++", "multithreading", *ivan);
	Java* dec = new Java("Java", "desktop", anna, 6, 3, 89, "JavaFX");
	Practic march("Java", "desktop", anna, 5, 20, 124, 8, "JavaFX", "IDEA");
	Practic* apr = new Practic;

	ITopic** topics = new ITopic * [6] {sep, &oct, &nov, dec, &march, apr};
	
	char choice;
	do {
		cout << endl
			<< "Выберите тему лекции: 1 = basic conctructions, 2 = OOP, 3 = multithreading, 4 = desktop, "
			<< "5 = практика Java, 6 = практика С++, 7 = вывести все, 0 = выйти из программы"
			<< endl;
		cin >> choice;
		switch (choice) {
		case '1': topics[0]->displayCourse(); break;
		case '2': topics[1]->displayCourse(); break;
		case '3': topics[2]->displayCourse(); break;
		case '4': topics[3]->displayCourse(); break;
		case '5': topics[4]->displayCourse(); break;
		case '6': topics[5]->displayCourse(); break;
		case '7':
			for (int i = 0; i < 6; ++i) {
				topics[i]->displayCourse();
				cout << "__________" << endl;
			}
			break;
		case '0': cout << "Вы вышли из программы"; break;
		default:
			cout << endl
				<< "Неверный ввод. " 
				<< "Выберите тему лекции: 1 = basic conctructions, 2 = OOP, 3 = multithreading, 4 = desktop, "
				<< "5 = практика Java, 6 = практика С++, 7 = вывести все, 0 = выйти из программы"
				<< endl;
			break;
		}
	} while (choice != '0');

	delete[] topics;
	delete sep; delete dec;
	delete ivan;

	return 0;
}