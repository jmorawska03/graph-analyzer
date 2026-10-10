#include <stdio.h>
#include "SortedQueue.hpp"
#include "Graph.hpp"

void complementEdges(int sets, const Graph& graph) {
    long long fullGraph = static_cast<long long>(sets) * (sets - 1) / PART;
    long long originalGraph = graph.getEdge() / PART;
    long long complementGraph = fullGraph - originalGraph;
    printf("%lld\n", complementGraph);
}

int main() {
    int graphNumber;
    scanf("%d", &graphNumber);
    
    for (int i = 0; i < graphNumber; i++) {
        int sets;
        scanf("%d", &sets);
        SortedQueue queue;
        Graph graph(sets);
        
        for (int j = 0; j < sets; j++) {
            int neighboursNumber;
            scanf("%d", &neighboursNumber);
            for (int k = 0; k < neighboursNumber; k++) {
                int neighbours;
                scanf("%d", &neighbours);
                graph.addEdge(j, neighbours - ZERO_NUMBERING);
            }
            queue.push(neighboursNumber);
        }
        queue.print();
        printf("%d\n", graph.numerOfComponents());
        printf("%s\n", graph.Bipartition() ? "T" : "F");
        printf("?\n");
        printf("?\n");
        graph.greedyColoring();
        printf("?\n");
        printf("?\n");
        printf("?\n");
        complementEdges(sets, graph);
    }
}
