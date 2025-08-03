// GRAPHS PRACTICE.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<queue>
#include<stack>
using namespace std;

const int maxVertices = 100;
struct vertex {
    int data;
};
struct edge {
    int source;
    int destination;
};
struct graph {
    vertex vertices[maxVertices];
    int adjacencyMatrix[maxVertices][maxVertices];
    int numVertices;
    int numEdges;
    graph() {
        numVertices = 0;
        numEdges = 0;
        for(int i=0;i<maxVertices;i++)
            for (int j = 0;j < maxVertices;j++) {
                adjacencyMatrix[i][j] = 0;
            }
    }
    void addVertex(int data) {
        if (numVertices < maxVertices) {
            vertices[numVertices].data = data;
            numVertices++;
        }
        else
            cout << "Exceeded max nbr of vertices" << endl;
    }
    void addEdge(int source,int destination,int weight) {
        if (source >= 0 && source < numVertices && destination >= 0 && destination < numVertices) {
            adjacencyMatrix[source][destination] = weight;
            numEdges++;
        }
        else
            cout << "Invalid vertex indices for the edge" << endl;
    }
    void printGraph() {
        cout << "Adjacency Matrix" << endl;
        for (int i = 0;i < numVertices;i++) {
            for (int j = 0;j < numVertices;j++) {
                cout << adjacencyMatrix[i][j] << " ";
            }
            cout << endl;
        }

    }
    void bfs(int start) {
        queue<int> q;
        int d[maxVertices];
        int p[maxVertices];
        for (int i = 0;i < numVertices;i++) {
            d[i] = INT_MAX;
            p[i] = 0;
        }
        d[start] = 0;
        q.push(start);
        cout << "Breadth First Search of the following tree is:" << endl;
        while (!q.empty()) {
            int u = q.front();
            cout << q.front() << " ";
            q.pop();
            for (int i = 0;i < numVertices;i++) {
                if (adjacencyMatrix[u][i] && d[i] == INT_MAX) {
                    d[i] = d[u] + 1;
                    p[i] = u;
                    q.push(i);
                }
            }
        }
        cout << endl << "Distances of Vertices from " << start << " are: " << endl;
        for (int i = 0;i < numVertices;i++) {
            cout << i << ":" << d[i] << endl;
        }
        cout << "Previous Vertex of Vertices are:" << endl;
        for (int i = 0;i < numVertices;i++) {
            cout << i << ":" << p[i] << endl;
        }
    }

    void dfs(int start) {
        stack<int> s;
        int d[maxVertices];
        int p[maxVertices];
        for (int i = 0;i<numVertices;i++) {
            d[i] = INT_MAX;
            p[i] = 0;
        }
        d[start] = 0;
        s.push(start);
        cout << "Depth First Search of the following tree is:" << endl;
        while (!s.empty()) {
            int u = s.top();
            cout << s.top() << " ";
            s.pop();
            for (int i = 0;i < numVertices;i++) {
                if (adjacencyMatrix[u][i] && d[i] == INT_MAX) {
                    d[i] = d[u] + 1;
                    p[i] = u;
                    s.push(i);
                }
            }
        }
        cout << endl << "Distances of Vertices from " << start << " are: " << endl;
        for (int i = 0;i < numVertices;i++) {
            cout << i << ":" << d[i] << endl;
        }
        cout << "Previous Vertex of Vertices are:" << endl;
        for (int i = 0;i < numVertices;i++) {
            cout << i << ":" << p[i] << endl;
        }
    }
    void dijkstra(int start) {
        priority_queue<int> pq;
        int d[maxVertices];
        int p[maxVertices];
        d[start]=0;
        for (int i = 0;i < numVertices;i++) {
            if (i != start)
            {
                d[i] = INT_MAX;
            }
            p[i] = NULL;
            pq.push(i);
        }
        cout << endl;
        while (!pq.empty()) {
            int u = pq.top();
            pq.pop();
            for (int i = 0;i < numVertices;i++) {
                if (adjacencyMatrix[u][i] > 0 && d[i] > d[u] + adjacencyMatrix[u][i]) {
                    d[i] = d[u] + adjacencyMatrix[u][i];
                    p[i] = u;
                }
            }
        }
        cout << "Shortest path from " << start << "vertex using dijkstra's algorithm is:" << endl;
        for (int i = 0;i < numVertices;i++)
        {
            cout << i << ":" << d[i] << endl;
        }
    }
};
int main()
{
    graph g;
    int start;
    g.addVertex(0);
    g.addVertex(1);
    g.addVertex(2);
    g.addVertex(3);
    g.addEdge(0, 1,4);
    g.addEdge(0, 2,1);
    g.addEdge(1, 3,2);
    g.printGraph();
    g.bfs(1);
    g.dfs(1);
    g.dijkstra(3);
    return 0;

}


