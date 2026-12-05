// test5_map.cpp
// Автор ОЗНАКОМЛЕН: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
// C++ программа демонстрирует пример контейнера map (5)

#include <string>
#include <iostream>
#include <map>
#include <utility>

int main() {
	std::map<int, std::string> Employees;

	// 1) Assignment using array index notation
	Employees[101] = "Nikita";
	Employees[105] = "Peter";
	Employees[103] = "Dasha";
	Employees[104] = "Dima";
	Employees[102] = "Ivan";

	std::cout << "Employees[104]=" << Employees[104] << std::endl << std::endl;
	std::cout << "Map size: " << Employees.size() << std::endl;
	std::cout << std::endl << "Natural Order:" << std::endl;
	for (std::map<int, std::string>::iterator ii = Employees.begin(); ii != Employees.end(); ii++)
		 std::cout << "\t" << (*ii).first << ": " << (*ii).second << std::endl;

	std::cout << std::endl << "Reverse Order:" << std::endl;
	for (std::map<int, std::string>::reverse_iterator ii = Employees.rbegin(); ii != Employees.rend(); ii++)
		 std::cout << "\t" << (*ii).first << ": " << (*ii).second << std::endl;

	return 0;
}
