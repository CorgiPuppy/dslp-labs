// test2_map.cpp
// Автор ОЗНАКОМЛЕН: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
// C++ программа демонстрирует пример контейнера map (2)

#include <iostream>
#include <map>

int main () {
  std::map<char,int> first;
  
  // initializing
  first['a'] = 10;
  first['b'] = 20;
  first['c'] = 30;
  first['d'] = 40;
  
	std::map<char, int>::iterator it;
	for (it = first.begin(); it != first.end(); it++)
		std::cout << "\t" << it->first << " => " << it->second << std::endl;
   
  return 0;
}
