#ifndef Graph_hpp
#define Graph_hpp

#include <stdio.h>
#include "Vector.hpp"
#define NO_PARTITION -1
#define NO_COLOR -1
#define OPPOSED_PARTITION 1
#define COLOR_START 1
#define ZERO_NUMBERING 1
#define PART 2

class Graph {
private:
    int vertex;
    int edge;
    Vector* adjacencyMatrix;
    void DFS(int vertexArg, bool* visited);
    bool BipartiteCheck(int vertexArg, int* partition);
    
public:
    Graph(int vertex);
    void addEdge(int vertexArg, int vertexNeighbour);
    int getEdge() const;
    int numerOfComponents();
    bool Bipartition();
    void greedyColoring();
    
};
#endif 
