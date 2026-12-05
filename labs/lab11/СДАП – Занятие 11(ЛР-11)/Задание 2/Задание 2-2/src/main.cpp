/* main.cpp
 * Автор: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
 * СДАП Лабораторная работа 11
 * Язык: C++
 */

// Задание 2(2): алгоритм Дейкстры для поиска кратчайших путей из вершины 0

#include <iostream>
#include <fstream>
#include <string>
#include <climits>
#include <locale>

int minDistance(int dist[], bool sptSet[], int V) {
	int min = INT_MAX, min_index = -1;
	for (int v = 0; v < V; v++)
		if (sptSet[v] == false && dist[v] <= min)
			min = dist[v], min_index = v;
	return min_index;
}

void printPath(int parent[], int j) {
	if (j == -1 || parent[j] == -1) return;
	printPath(parent, parent[j]);
	bool first = true;
	std::cout << j << " <-> ";
}

void printSolution(int dist[], int V, int parent[], int src) {
	std::cout << "Vertex\tDistance\tPath" << std::endl;
	for (int i = 1; i < V; i++) {
		std::cout << src << " -> " << i << "\t";
		if (dist[i] == INT_MAX)
			std::cout << "INF\t\tнедостижима" << std::endl;
		else {
			std::cout << dist[i] << "\t\t" << src << " ";
			printPath(parent, i);
			std::cout << std::endl;
		}
	}
}

void dijkstra(int **graph, int V, int src) {
	int *dist = new int[V];
	bool *sptSet = new bool[V];
	int *parent = new int[V];

	for (int i = 0; i < V; i++) {
		parent[i] = -1;
		dist[i] = INT_MAX;
		sptSet[i] = false;
	}

	dist[src] = 0;

	for (int count = 0; count < V - 1; count++) {
		int u = minDistance(dist, sptSet, V);
		if (u == -1 || dist[u] == INT_MAX) break;

		sptSet[u] = true;

		for (int v = 0; v < V; v++) {
			if (!sptSet[v] && graph[u][v] > 0 && dist[u] != INT_MAX &&
				dist[u] + graph[u][v] < dist[v]) {
				parent[v] = u;
				dist[v] = dist[u] + graph[u][v];
			}
		}
	}

	printSolution(dist, V, parent, src);

	delete[] dist;
	delete[] sptSet;
	delete[] parent;
}

int main() {
	std::setlocale(LC_ALL, "rus");

	std::string filepath = "../../Задание 2-1/assets/wgraph_b.txt";
	bool isDirected = false;

	std::cout << "Ориентированный граф? (1 - да, 0 - нет): ";
	std::cin >> isDirected;

	std::ifstream input(filepath);
	if (!input.is_open()) {
		std::cerr << "Ошибка открытия файла!" << std::endl;
		return 1;
	}

	int V;
	input >> V;

	int **graph = new int *[V];
	for (int i = 0; i < V; i++) {
		graph[i] = new int[V];
		for (int j = 0; j < V; j++)
			graph[i][j] = 0;
	}

	int u, v, w;
	while (!input.eof()) {
		input >> u >> v >> w;
		if (u >= 0 && u < V && v >= 0 && v < V) {
			graph[u][v] = w;
			if (!isDirected)
				graph[v][u] = w;
		}
	}
	input.close();

	dijkstra(graph, V, 0);

	for (int i = 0; i < V; i++)
		delete[] graph[i];
	delete[] graph;

	return 0;
}
