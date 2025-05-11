#include <iostream>
#include <fstream>
#include <cstring>
#include <queue>
using namespace std;
#define MAX_VERTICES 100
struct AdjMatrixGraph
{
	int numVertices;
	int adjMatrix[MAX_VERTICES][MAX_VERTICES];	
};
// a) ham doc tep du lieu do thi
// cau truc tep van bang co dang:
// Dong dau la so dinh
// cac dong tiep theo la ma tran ke do thi
void readGraphFromFile(string fileName, AdjMatrixGraph& graph)
{
	// Open the file to read
	ifstream file(fileName);
	// Read the number of vertices from the file
	file >> graph.numVertices;
	// Read adjacnecy matrix from file
	for (int i = 0; i < graph.numVertices; i++)
	{
		for (int j = 0; j < graph.numVertices; j++)
		{
			file >> graph.adjMatrix[i][j];
		}
	}
	// close file
	file.close();
}
//b) Ham in do thi bieu dien bang ma tran ke
void printGraph(AdjMatrixGraph graph)
{
	cout << "Num of vertices: " << graph.numVertices << endl;
	for (int i = 0; i < graph.numVertices; i++)
	{
		for (int j = 0; j < graph.numVertices; j++)
		{
			cout << graph.adjMatrix[i][j];
		}
		cout << endl;
	}
	cout << endl;
}
//c) Ham duyet do thi theo chieu sau
void DFS(const AdjMatrixGraph &graph, int vertex, bool visited[])
{
	// Mark	the current vertex as visited
	visited[vertex] = true;
	cout <<	vertex << " ";
	// Recur for all the vertices adjacent to this vertex
	for (int i = 0; i < graph.numVertices; i++)
	{
		if (graph.adjMatrix[vertex][i] != 0 && !visited[i])
		{
			DFS(graph, i, visited);
		}
	}
}
//e) Viet ham duyet het tat ca cac dinh cua do thi khong lien thong
//Goi y: Su dung DFS duyet tat ca nhung dinh chua duoc tham
void traverseGraph(AdjMatrixGraph g)
{
	bool visited[MAX_VERTICES] = {false};
	for (int i = 0; i < g.numVertices; i++)
	{
		if (!visited[i])
		{
			DFS(g, i, visited);
		}
	}
}
void BFS(const AdjMatrixGraph &graph, int vertex)
{
	queue<int> q;
	bool visited[MAX_VERTICES] = {false};
	visited[vertex] = true;
	q.push(vertex);
	while(!q.empty())
	{
		int curr = q.front();
		cout << curr << " ";
		q.pop();
		for (int i = 0; i < graph.numVertices; i++)
		{
			if (graph.adjMatrix[curr][i] != 0 && !visited[i])
			{
				visited[i] = true;
				q.push(i);
			}
		}
	}
}
//g) ham dem so canh cua do thi vo huong
int countEdges(AdjMatrixGraph g)
{
	int count = 0;
	for (int i = 0; i < g.numVertices; i++)
	{
		for (int j = i + 1; j < g.numVertices; j++)
		{
			if (g.adjMatrix[i][j] != 0)
			{
				count++;
			}
		}
	}
	return count;
}
//h) Viet ham tinh so canh vao dinh x voi do thi co huong,
// khong trong so
int countIncomingEdges(AdjMatrixGraph g, int x)
{
	int count = 0;
	for (int i = 0; i < g.numVertices; i++)
	{
		if (g.adjMatrix[i][4] != 0)
		{
			count++;
		}
	}
	return 0;
}
//i) Viet ham liet ke nhung dinh khong ke voi dinh x
void notAdjacent(AdjMatrixGraph g, int x)
{
	bool yeahKe[MAX_VERTICES] = {false};
	yeahKe[x] = true;
	for (int i = 0; i < g.numVertices; i++)
	{
		if (g.adjMatrix[i][x] != 0)
		{
			yeahKe[i] = true;
		}
	}
	for (int i = 0; i < g.numVertices; i++)
	{
		if (!yeahKe[i])
		{
			cout << i << " ";
		}
	}
	cout << endl;
}

//for (int i = 0; i < g.numVertices; i++)
//{
//    if (g.adjMatrix[x][i] == 0 && i != x)
//    {
//        cout << i << " ";
//    }
//}

//j) Viet ham khong tham duoc khi duyet xuat phat tu dinh x
void notVisited(AdjMatrixGraph g, int x)
{
	bool visited[MAX_VERTICES] = {false};
	DFS(g, x, visited);
	for (int i = 0; i < g.numVertices; i++)
	{
		if (!visited[i])
		{
			cout << i << endl;
		}
	}
	cout << endl;
}
//k) Kiem tra mot day cac dinh co phai la duong di cua do thi khong
bool isPath(AdjMatrixGraph g, int arr[], int k)
{
	for (int i = 0; i < g.numVertices; i++)
	{
		int u = arr[i];
		int v = arr[i + 1];
		if (g.adjMatrix[u][v] == 0)
		{
			return false;
		}
	}
	return true;
}
//l) Liet ke nhung dinh den duoc dinh x(do thi co huong)
void pathToVertex(AdjMatrixGraph g, int x)
{
	for (int i = 0; i < g.numVertices; i++)
	{
		if (g.adjMatrix[i][x] != 0)
		{
			cout << i << endl;
		}
	}
	cout << endl;
}
int main()
{
	AdjMatrixGraph g;
	bool visited[MAX_VERTICES];
	memset(visited, false, sizeof(visited));
	readGraphFromFile("nowortholive.txt", g);
	printGraph(g);
	DFS(g, 0, visited);
	cout << endl;
    BFS(g, 0);
    cout << endl;
    traverseGraph(g);
    cout << endl;
    cout << "So canh cua do thi la: " << countEdges(g) << endl;
    notAdjacent(g, 6);
    int path[5] ={0, 5, 4, 2, 3};
    cout << isPath(g, path, 5);
	
}