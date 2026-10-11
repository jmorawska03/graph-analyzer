# Graph Analyzer
An algorithmic graph analyzer developed as part of an **Algorithms and Data Structures** course. The project focuses on exploring graph properties, including vertex degrees, connected components, bipartiteness, eccentricities, planarity, coloring, cycles of length four, and the number of edges in the complement graph.

## Technologies
* **Language**: C++
* **Graph Representation:** Adjacency lists for storing vertex connections.
* **Algorithms Used:** BFS for graph traversal and connectivity analysis, greedy algorithms for coloring and examining graph structure.

## Key Features
* **Degree Sequence:** Determines the degree of each vertex in the graph.
* **Connected Components:** Calculates the number of connected components.
* **Bipartiteness:** Checks whether the graph can be divided into two sets of vertices such that no two adjacent vertices belong to the same set.
* **Vertex Eccentricities:** Calculates the eccentricity of each vertex within its connected component.
* **Planarity:** Determines whether the graph can be drawn on a plane without crossing edges.
* **Graph Coloring:** Assigns consecutive natural numbers starting from 1 to vertices using three algorithms:
  * **Greedy Coloring:** Processes vertices in ascending order of their numbers.
  * **LF (Largest First):** Uses the largest-degree-first ordering, with ties resolved by vertex number.
  * **SLF (Smallest Last First):** Uses the smallest-last ordering, with ties resolved by the highest vertex degree and then the lowest vertex number.
* **C4 Subgraph Counting:** Counts the number of distinct subgraphs that form cycles of length four.
* **Complement Graph:** Calculates the number of edges in the complement of the graph.

## Input
The program reads multiple data sets from standard input. The first line contains an integer `k`, representing the number of graphs. Each graph is described by:
* An integer `n`, representing the number of vertices.
* `n` adjacency lists, one for each vertex. Each list starts with an integer `s`, indicating the number of neighbors, followed by `s` neighbor IDs.
Vertex IDs range from `1` to `n`.

## Output
The program prints a set of results, following the order of the parameters listed in the specification.
* **Sequences of `n` numbers:** Degree sequence, vertex eccentricities, and vertex colors obtained using the three coloring algorithms.
* **A single number:** Number of connected components, C4 subgraphs, and edges in the complement graph.
* **`T` or `F`:** Results for bipartiteness and planarity.
If a parameter is not implemented, the program outputs a single `?` character for that parameter.

## Setup and Execution
1. Clone the repository to your local machine.
2. Navigate to the project directory in your terminal.
3. Compile the source code using the command: g++ main.cpp -o graphs -Wall -Wextra
4. Run the application and provide the input via standard input: ./graph < input.txt

