// associative_arr.cpp
// Автор ОЗНАКОМЛЕН: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
// C++ программа демонстрирует ассоциативные массивы

#include <iostream>
#include <map>
#include <string>

/*
 * Баллы компьютерных фанатов:
 *  имя			балл
 *  Petr		100
 *  Alex		99
 *  Sergey	91
 *  Mariya	78
 *  Semen		84
 */

// Первый тип данных, т.е. строка представляет тип ключа, а второй - тип значений, которые мы хотим хранить в этом месте

int main() {
	std::map<std::string, int> marks {
		{"Mariya", 78},
		{"Sergey", 91},
		{"Petr", 100},
		{"Alex", 99},
		{"Semen", 84},
	};
	std::map<std::string, int>::iterator i;
	std::cout << "The marks of all student are" << std::endl;
	for (i = marks.begin(); i != marks.end(); i++)
		std::cout << "\t" << i->first << ": " << i->second << " " << std::endl;
	std::cout << std::endl;

	// оценки студентов по их именам
	std::cout << "the marks of Computer geek Petr are " << marks["Petr"] << std::endl;
	std::cout << "the marks of Computer geek Alex are " << marks["Alex"] << std::endl;
	std::cout << "the marks of Computer geek Semen are " << marks["Semen"] << std::endl;

	return 0;
}
