#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

// Structure to represent an edge
struct Edge
{
    char u, v;
    int weight;
};

// Kruskal's Algorithm
vector<Edge> kruskal(vector<Edge>& edges, vector<char>& vertices)
{
    // Sort edges by weight
    sort(edges.begin(), edges.end(),
         [](Edge a, Edge b)
         {
             return a.weight < b.weight;
         });

    map<char, char> parent;

    // Initialize parent of each vertex
    for (char v : vertices)
    {
        parent[v] = v;
    }

    vector<Edge> mst;

    // Find operation
    auto find = [&](char v)
    {
        while (parent[v] != v)
        {
            v = parent[v];
        }
        return v;
    };

    // Process each edge
    for (Edge e : edges)
    {
        char root_u = find(e.u);
        char root_v = find(e.v);

        // Check if adding edge creates a cycle
        if (root_u != root_v)
        {
            mst.push_back(e);
            parent[root_u] = root_v;
        }
    }

    return mst;
}

int main()
{
    // Vertices
    vector<char> vertices = {'A', 'B', 'C', 'D'};

    // Edges: (vertex1, vertex2, weight)
    vector<Edge> edges = {
        {'A', 'B', 1},
        {'A', 'C', 3},
        {'B', 'C', 2},
        {'B', 'D', 4},
        {'C', 'D', 5}
    };

    // Find MST
    vector<Edge> mst = kruskal(edges, vertices);

    cout << "Minimum Spanning Tree:\n";

    int total_cost = 0;

    for (Edge e : mst)
    {
        cout << e.u << " - " << e.v
             << " = " << e.weight << endl;

        total_cost += e.weight;
    }

    cout << "Total cost: " << total_cost << endl;

    return 0;
}