#include "Graph.hpp"

Graph::Graph(int vertex) : vertex(vertex), edge(0) {
    adjacencyMatrix = new Vector[vertex];
}

void Graph::addEdge(int vertexArg, int vertexNeighbour) {
    adjacencyMatrix[vertexArg].push_back(vertexNeighbour);
    adjacencyMatrix[vertexNeighbour].push_back(vertexArg);
    edge++;
}

int Graph::getEdge() const {
    return edge;
}

void Graph::DFS(int vertexArg, bool* visited) {
    visited[vertexArg] = true;
    for (int i = 0; i < adjacencyMatrix[vertexArg].getSize(); i++) {
        int neighbor = adjacencyMatrix[vertexArg][i];
        if (!visited[neighbor])
            DFS(neighbor, visited);
    }
}

bool Graph::BipartiteCheck(int vertexArg, int* partition) {
    for (int i = 0; i < adjacencyMatrix[vertexArg].getSize(); i++) {
        int neighbor = adjacencyMatrix[vertexArg][i];
        if (partition[neighbor] == NO_PARTITION) {
            partition[neighbor] = OPPOSED_PARTITION - partition[vertexArg];
            if (!BipartiteCheck(neighbor, partition))
                return false;
        } 
        else if (partition[neighbor] == partition[vertexArg])
            return false;
    }
    return true;
}


int Graph::numerOfComponents() {
    bool* visited = new bool[vertex];
    for (int i = 0; i < vertex; i++)
        visited[i] = false;
    int components = 0;

    for (int i = 0; i < vertex; i++) {
        if (!visited[i]) {
            DFS(i, visited);
            components++;
        }
    }

    delete[] visited;
    return components;
}

bool Graph::Bipartition() {
    int* partition = new int[vertex];
    for (int i = 0; i < vertex; i++)
        partition[i] = NO_PARTITION;

    for (int i = 0; i < vertex; i++) {
        if (partition[i] == NO_PARTITION) {
            if (!BipartiteCheck(i, partition)) {
                delete[] partition;
                return false;
            }
        }
    }

    delete[] partition;
    return true;
}

void Graph::greedyColoring() {
    int* result = new int[vertex];
    bool* available = new bool[vertex];
    for (int i = 0; i < vertex; i++) {
        result[i] = NO_COLOR;
        available[i] = true;
    }
    result[0] = 0;

    for (int i = 1; i < vertex; i++) {
        for (int j = 0; j < adjacencyMatrix[i].getSize(); j++) {
            int neighbor = adjacencyMatrix[i][j];
            if (result[neighbor] != NO_COLOR)
                available[result[neighbor]] = false;
        }

        int color;
        for (color = 0; color < vertex; color++) {
            if (available[color])
                break;
        }
        result[i] = color;

        for (int j = 0; j < adjacencyMatrix[i].getSize(); j++) {
            int neighbor = adjacencyMatrix[i][j];
            if (result[neighbor] != NO_COLOR)
                available[result[neighbor]] = true;
        }
    }

    for (int i = 0; i < vertex; i++)
        printf("%d ", result[i] + COLOR_START);
    printf("\n");

    delete[] result;
    delete[] available;
}
