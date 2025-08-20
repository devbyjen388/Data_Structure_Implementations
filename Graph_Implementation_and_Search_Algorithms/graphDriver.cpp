//*****************************************************************************************************
//
//         File:              graphDriver.cpp
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #12
//
//         Course Name:       Data Structures II
//
//         Course Number:     COSC 3100
//
//         Due:               May 1, 2025
//
//
//         This program tests the Graph class.
//
//         Other files required:
//                  1. Graph.h
//
//
//*****************************************************************************************************

#include "Graph.h"

//*****************************************************************************************************

int main()
{
    Graph<char> g;
    vector <bool> visited(6, false);
    
    g.addEdge('B', 'A', 50);
    g.addEdge('A','C', 15);
    g.addEdge('A', 'E', 95);
    g.addEdge('C', 'E', 70);
    g.addEdge('E', 'D', 50);
    g.addEdge('E', 'F', 40);
    g.addEdge('F', 'D', 25);
    
    g.BFS('A', visited);
    g.DFS('A');
    g.dijkstra('B', 'D');
    
    return 0;
}

//*****************************************************************************************************
/*
 Breadth-First Search (starting from A): A -> C -> E -> D -> F
 Depth-First Search (starting from A): A -> E -> F -> D -> D -> C
 Shortest path from B to D: B -> A -> C -> E -> D, Cost: 185
 */
