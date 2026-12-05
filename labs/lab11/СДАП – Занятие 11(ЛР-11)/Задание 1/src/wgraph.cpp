// wgraph.cpp
// Автор ОЗНАКОМЛЕН: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
// C++ программа для представления графа и задания неориентированный и ориентированного взвешанного графа в виде матрицы смежности и списка смежности

#include <iostream>
#include <iomanip>
#include <fstream> // файловый поток
#include <locale>

int main() {
  int nv, iv, jv, w; // кол-во вершин графа, номера вершин, вес
  std::setlocale(LC_ALL, "rus");	
  std::ifstream input ("../assets/wgraph1.txt"); // читаем данные из входного потока
                 
  input >> nv;
  std::cout <<"Количество вершин графа " << "n = " << nv << std::endl;
  int **AdjMatrix = new int *[nv]; // матрица смежности
  for (int i = 0; i < nv; i++)	
     AdjMatrix[i] = new int[nv];
  
	// подготовим матрицу смежности nxn и
  // записываем 0 в матрицу и список смежности
	for(int i = 0; i < nv; i++) 
		for(int j = 0; j < nv; j++) 
		  AdjMatrix[i][j] = 0;

	// читаем номера вершин, соединенные ребром 
	while(!input.eof()) {
		input >> iv >> jv >> w;
		AdjMatrix[iv][jv] = w; // отметим 1 вершину (i,j)
		AdjMatrix[jv][iv] = w; // отметим 1 вершину (j,i)
	}
	input.close(); // закрываем поток ввода
	std::cout << std::endl;	 

	// вывод матрицы смежности
	std::cout << "Матрица смежности графа:" << std::endl;
	for(int i = 0; i < nv; i++) {
		for(int j = 0; j < nv; j++)
			std::cout << std::setw(3) << AdjMatrix[i][j] << "  ";
		std::cout << std::endl; 
	}

	// формируем список смежности
	int **AdjList = new int *[nv];
	for (int i = 0; i < nv; i++)	
      AdjList[i] = new int[nv];

	// подготовим матрицу смежности nxn и
	// записываем -1 в матрицу и список смежности 
	for(int i = 0; i < nv; i++) 
		for(int j = 0; j < nv; j++) 
		  AdjList[i][j] = -1;
			
	// запишем вершины в список смежности
	for(int i = 0; i < nv; i++)
	 for(int j = 0; j < nv; j++)
	 	if (AdjMatrix[i][j] != 0) AdjList[i][j] = j;

	// вывод списка смежности
	std::cout << "Список смежности графа:" << std::endl;
	for(int i = 0; i < nv; i++) {
		std::cout << i << ": ";
		for(int j = 0; j < nv; j++)
			if (AdjList[i][j] != -1) std::cout << AdjList[i][j] << "  ";
		std::cout << std::endl;
	}

	std::cout << "Список путей графа:" << std::endl;	
	for(int i = 0; i < nv; i++) {
		std::cout << "Вершины: " << i << " < - > ";
		bool first = true;
		for(int j = 0; j < nv - 1; j++)
			if (AdjList[i][j] != -1) {
				if (!first) std::cout << " < - > ";
				std::cout << AdjList[i][j];
				first = false;
			}
	    //if (AdjList[i][nv - 1] == -1) 
		std::cout << std::endl;
	}	
	return 0;
}
