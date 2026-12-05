/* main.cpp
 * Автор: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
 * СДАП Лабораторная работа 11
 * Язык: C++
 */

// Задание 2(1): матрица смежности и список смежности для взвешенного графа (a) и (b)

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <locale>

int main() {
	int nv, iv, jv, w; // кол-во вершин графа, номера вершин, вес
	std::setlocale(LC_ALL, "rus");

	std::string filepath = "../assets/wgraph_b.txt";
	bool isDirected = false; // false для неориентированного (a), true для ориентированного (b)

	std::cout << "Ориентированный граф? (1 - да, 0 - нет): ";
	std::cin >> isDirected;

	std::ifstream input(filepath);
	if (!input.is_open()) {
		std::cerr << "Ошибка открытия файла!" << std::endl;
		return 1;
	}

	input >> nv;
	std::cout << "Количество вершин графа " << "n = " << nv << std::endl;

	int **AdjMatrix = new int *[nv]; // матрица смежности
	for (int i = 0; i < nv; i++)
		AdjMatrix[i] = new int[nv];

	// подготовлю матрицу смежности nxn и записываем 0
	for (int i = 0; i < nv; i++)
		for (int j = 0; j < nv; j++)
			AdjMatrix[i][j] = 0;

	// читаю номера вершин, соединенные ребром/дугой, и вес
	while (!input.eof()) {
		input >> iv >> jv >> w;
		AdjMatrix[iv][jv] = w;
		if (!isDirected)
			AdjMatrix[jv][iv] = w;
	}
	input.close();
	std::cout << std::endl;

	// вывод матрицы смежности
	std::cout << "Матрица смежности графа:" << std::endl;
	for (int i = 0; i < nv; i++) {
		for (int j = 0; j < nv; j++)
			std::cout << std::setw(3) << AdjMatrix[i][j] << "  ";
		std::cout << std::endl;
	}

	// формируем список смежности
	int **AdjList = new int *[nv];
	for (int i = 0; i < nv; i++)
		AdjList[i] = new int[nv];

	for (int i = 0; i < nv; i++)
		for (int j = 0; j < nv; j++)
			AdjList[i][j] = -1;

	// запишем вершины в список смежности
	for (int i = 0; i < nv; i++)
		for (int j = 0; j < nv; j++)
			if (AdjMatrix[i][j] != 0) AdjList[i][j] = j;

	// вывод списка смежности
	std::cout << "Список смежности графа:" << std::endl;
	for (int i = 0; i < nv; i++) {
		std::cout << i << ": ";
		for (int j = 0; j < nv; j++)
			if (AdjList[i][j] != -1) std::cout << AdjList[i][j] << "  ";
		std::cout << std::endl;
	}

	std::cout << "Список путей графа:" << std::endl;
	for (int i = 0; i < nv; i++) {
		std::cout << "Вершины: " << i << " < - > ";
		bool first = true;
		for (int j = 0; j < nv - 1; j++)
			if (AdjList[i][j] != -1) {
				if (!first) std::cout << " < - > ";
				std::cout << AdjList[i][j];
				first = false;
			}
		std::cout << std::endl;
	}

	return 0;
}
