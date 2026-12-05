// test_map.cpp
// Автор ОЗНАКОМЛЕН: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
// C++ программа демонстрирует пример контейнера map

#include <iostream>
#include <map>
#include <iterator>

int main() {
	std::map<char, int> m; // создание контейнера map
	std::map<char, int>::iterator iter; // создание итератора контейнера map

	m.insert(std::pair<char, int>('a', 10)); // внесение данных в контейнер map
	m.insert(std::pair<char, int>('b', 20)); // внесение данных в контейнер map

	std::cout << "Elements of map:" << std::endl;
	// вывод содержимого контейнера map
	for (iter = m.begin(); iter != m.end(); iter++)
		std::cout << "\t[ " << iter->first << ", " << iter->second << "]" << std::endl;
	
	return 0;
}
