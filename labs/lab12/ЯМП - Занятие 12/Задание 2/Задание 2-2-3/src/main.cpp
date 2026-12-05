/* main.cpp
 * Автор: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
 * СДАП Лабораторная работа 12
 * Язык: C++
 */

#include <iostream>
#include <map>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <locale>

// Проверка числа на простоту
bool isPrime(int n) {
	if (n < 2) return false;
	for (int i = 2; i * i <= n; i++)
		if (n % i == 0) return false;
	return true;
}

// Ближайшее простое число строго больше maxKey
int nextPrimeGreaterThan(int maxKey) {
	int candidate = maxKey + 1;
	while (!isPrime(candidate))
		candidate++;
	return candidate;
}

int main() {
	std::setlocale(LC_ALL, "Russian");
	std::srand(static_cast<unsigned int>(std::time(nullptr)));

	// --- Задание 2(2): Словарь из 11 записей с h(k) = ((a * k + b) mod p) mod m ---
	std::cout << "=== Задание 2(2): Хеш-словарь (11 записей) ===" << std::endl;

	std::vector<int> keys2 = {12, 44, 13, 88, 23, 94, 11, 39, 20, 16, 5};
	int m = 11;
	int maxKey = keys2[0];
	for (int idx = 0; idx < keys2.size(); idx++)
		if (keys2[idx] > maxKey) maxKey = keys2[idx];

	int p = nextPrimeGreaterThan(maxKey);
	int a = 1 + std::rand() % (p - 1);
	int b = std::rand() % p;

	std::cout << "Параметры: m = " << m << ", p = " << p << ", a = " << a << ", b = " << b << std::endl;

	std::map<int, int> dict2; // ключ карты — индекс ячейки (0..10), значение — ключ k

	for (int idx = 0; idx < keys2.size(); idx++) {
		int k = keys2[idx];
		int h0 = (((a * k + b) % p) + p) % p % m;
		int cell = h0;
		int probe = 0;

		while (dict2.find(cell) != dict2.end() && probe < m) {
			probe++;
			cell = (h0 + probe) % m;
		}

		if (probe < m)
			dict2.insert(std::pair<int, int>(cell, k));
	}

	std::map<int, int>::iterator itr2;
	std::cout << "\tSLOT(KEY)\tVALUE(k)\n";
	for (itr2 = dict2.begin(); itr2 != dict2.end(); itr2++)
		std::cout << "\t" << itr2->first << "\t\t" << itr2->second << std::endl;
	std::cout << std::endl;
	// Конец задание 2(2) 

	// --- Задание 2(3): h(i) = (2*i + 5) mod 11, двойное хеширование h'(k) = 7 - (k mod 7) ---
	std::cout << "=== Задание 2(3): Двойное хеширование (11 записей) ===" << std::endl;

	std::vector<int> seq3 = {12, 44, 13, 88, 23, 94, 11, 39, 20, 16, 5};
	const int M3 = 11;
	std::map<int, int> dict3; // ключ карты — слот (0..10), значение — элемент последовательности

	for (int idx = 0; idx < seq3.size(); idx++) {
		int k = seq3[idx];
		int h1 = ((2 * k + 5) % M3 + M3) % M3;
		int h2 = 7 - (k % 7);

		int slot = h1;
		int step = 0;
		while (dict3.find(slot) != dict3.end() && step < M3) {
			step++;
			slot = (h1 + step * h2) % M3;
		}

		if (step < M3)
			dict3.insert(std::pair<int, int>(slot, k));
	}

	std::map<int, int>::iterator itr3;
	std::cout << "\tSLOT(KEY)\tVALUE(k)\n";
	for (itr3 = dict3.begin(); itr3 != dict3.end(); itr3++)
		std::cout << "\t" << itr3->first << "\t\t" << itr3->second << std::endl;
	std::cout << std::endl;
	// Конец задание 2(3) 

	return 0;
}
