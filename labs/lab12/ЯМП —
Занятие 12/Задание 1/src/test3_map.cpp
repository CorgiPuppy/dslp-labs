// test3_map.cpp
// Автор ОЗНАКОМЛЕН: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
// C++ программа демонстрирует пример контейнера map (3)

#include <iostream>
#include <iterator>
#include <map>

int main() {
	// empty map container
	std::map<int, int> dict;

	// insert elements in random order
	dict.insert(std::pair<int, int>(1, 40));
	dict.insert(std::pair<int, int>(2, 30));
	dict.insert(std::pair<int, int>(3, 60));
	dict.insert(std::pair<int, int>(4, 20));
	dict.insert(std::pair<int, int>(5, 50));
	dict.insert(std::pair<int, int>(6, 50));
	dict.insert(std::pair<int, int>(7, 10));

	// printing map dict
	std::map<int, int>::iterator itr;
	std::cout << "\nThe map dict is: \n";
	std::cout << "\tKEY\tELEMENT\n";
	for (itr = dict.begin(); itr != dict.end(); itr++)
		std::cout << '\t' << itr->first << '\t' << itr->second << '\n';
	std::cout << std::endl;

	// assigning the elements from dict to dict2
	std::map<int, int> dict2(dict.begin(), dict.end());

	// print all elements of the map dict2
	std::cout << "\nThe map dict2 after assigning from dict is : \n";
	std::cout << "\tKEY\tELEMENT\n";
	for (itr = dict2.begin(); itr != dict2.end(); itr++)
		std::cout << '\t' << itr->first << '\t' << itr->second << '\n';
	std::cout << std::endl;

	// remove all elements up to
	// element with key=3 in dict2
	std::cout << "\ndict2 after removal of elements less than key=3 : \n";
	std::cout << "\tKEY\tELEMENT\n";
	dict2.erase(dict2.begin(), dict2.find(3));
	for (itr = dict2.begin(); itr != dict2.end(); itr++)
		std::cout << '\t' << itr->first << '\t' << itr->second << '\n';

	// remove all elements with key = 4
	int num;
	num = dict2.erase(4);
	std::cout << "\ndict2.erase(4) : ";
	std::cout << num << " removed \n";
	std::cout << "\tKEY\tELEMENT\n";
	for (itr = dict2.begin(); itr != dict2.end(); itr++)
		std::cout << '\t' << itr->first << '\t' << itr->second << '\n';
	std::cout << std::endl;

	// lower bound and upper bound for map dict key = 5
	std::cout << "dict.lower_bound(5) : \tKEY = ";
	std::cout << dict.lower_bound(5)->first << '\t' << "\tELEMENT = " << dict.lower_bound(5)->second << std::endl;
	std::cout << "dict.upper_bound(5) : \tKEY = ";
	std::cout << dict.upper_bound(5)->first << '\t';
	std::cout << "\tELEMENT = " << dict.upper_bound(5)->second << std::endl;

	return 0;
}


