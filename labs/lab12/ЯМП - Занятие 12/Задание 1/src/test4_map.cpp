// test4_map.cpp
// Автор ОЗНАКОМЛЕН: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
// C++ программа демонстрирует пример контейнера map (4)

#include <iostream>
#include <iterator>
#include <map>

int main() {
	std::map<int, char> map1;
	std::map<int, char>::iterator cursor;

	map1[1] = 'a';
	map1[2] = 'b';

	std::cout << "Original Container" << std::endl;
	std::cout << "\tKEY\tELEMENT" << std::endl;
	for (cursor = map1.begin(); cursor != map1.end(); cursor++)
		std::cout << "\t" << cursor->first << '\t' << cursor->second << std::endl;
	map1.insert({3, 'c'});

	std::cout << "Updated Container" << std::endl;
	std::cout << "\tKEY\tELEMENT" << std::endl;
	for (cursor = map1.begin(); cursor != map1.end(); cursor++)
		std::cout << "\t" << cursor->first << '\t' << cursor->second << std::endl;

	return 0;
}

