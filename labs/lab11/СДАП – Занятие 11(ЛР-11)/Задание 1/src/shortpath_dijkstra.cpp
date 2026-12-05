// shortpath_dijkstra.cpp
// Автор ОЗНАКОМЛЕН: студент группы ЗОМ34-ПВШ2616 Золотухин Андрей Александрович
// C++ программа для одностороннего алгоритма Dijkstra одностороннего пути. Программа использования матрицы смежности для представления графа

#include <stdio.h>
#include <limits.h>
#include <locale>
#include <iostream>

// Пример: количество вершин графа
#define V 5 // файл example1.png
// #define V 9 // файл w_graph(0-8).png 
// #define V 12 // файлw_graph(0-11).png

// функции для поиска вершины с минимальным значением расстояния
// из набора вершин, еще не включенных в кратчайшее дерево пути

int minDistance(int dist[], bool sptSet[]) {
	// установить возможное минимальное значение
	int min = INT_MAX, min_index;

	for (int v = 0; v < V; v++)
		if (sptSet[v] == false && dist[v] <= min)
			min = dist[v], min_index = v;

	return min_index;
}

// Функция для печати кратчайшего пути от источника к j с помощью родительского массива
void printPath(int parent[], int j) {
	// базовый случай: если j найдено
	if (parent[j] == -1)
		return;
	printPath(parent, parent[j]);
	printf("%d ", j);
}

// Функция для печати сконструированного массива расстояния
void printSolution(int dist[], int n, int parent[]) {
	int src = 0;
	printf("Vertex\t Distance\tPath");
	for (int i = 1; i < V; i++)	{
		printf("\n%d -> %d \t\t %d\t\t%d ", src, i, dist[i], src);
		printPath(parent, i);
	}
}

// Функция, которая реализует алгоритм Dijkstra кратчайшего пути к одностороннему пути 
void dijkstra(int graph[V][V], int src) {
	// Выходной массив. dist [i] будет держать кратчайшее расстояние от исходного (src) до i
	int dist[V];
	// sptSet[i] будет true, если вершина I включен в кратчайшем дереве пути или кратчайшее расстояние от src  до i  найдена
	bool sptSet[V];
	// родительский массив для хранения кратчайшего дерева пути
	int parent[V];
	// Initialize all distances as INFINITE and stpSet[] as false инициализируйте все расстояния как бесконечные (INFINITE) и stset[] как ложные (false)
	for (int i = 0; i < V; i++)	{
		parent[i] = -1;
		dist[i] = INT_MAX;
		sptSet[i] = false;
	}
	// Расстояние от вершины источника до самого себя всегда 0
	dist[src] = 0;
	// найти кратчайший путь для всех вершин
	for (int count = 0; count < V - 1; count++)	{
		// Выберите минимальное расстояние вершину от набора вершин, еще не обработанных. u всегда равенsrc в первой итерации.
		int u = minDistance(dist, sptSet);

		// Отметьте выбранную вершину в качестве обработки
		sptSet[u] = true;

		// обновите значение dist соседних вершин от выбранной
		for (int v = 0; v < V; v++) {
			// Обновлять dist [v] только если нет в sptSet, когда есть ребро от u до v, а общий вес пути от src до v через u меньше, чем значение dist [v]
			if (!sptSet[v] && graph[u][v] &&
				dist[u] + graph[u][v] < dist[v]){
				parent[v] = u;
				dist[v] = dist[u] + graph[u][v];
			}
		}
	}

	// Вывод сконструированного пути
	printSolution(dist, V, parent);
}

// тестовая программа
int main() {
	std::setlocale(LC_ALL, "rus");	
	// граф
	int graph[V][V] = {
		{0, 2, 2, 0, 4},
		{2, 0, 5, 5, 5},
		{2, 5, 0, 0, 0},
		{0, 5, 0, 0, 2},
		{4, 5, 0, 2, 0}
	 };

	// найти все пути из вершины 0
	dijkstra(graph, 0);

	std::cout << std::endl;

	return 0;
}
