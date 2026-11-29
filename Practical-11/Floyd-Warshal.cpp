#include <iostream>
#include <vector>
#include <string>
#include <climits>
using namespace std;

const int INF = INT_MAX;

// Floyd-Warshall Algorithm
int main()
{
    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    vector<vector<int>> dist(n, vector<int>(n));

    cout << "Enter the adjacency matrix (use INF for no edge):\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            string x;
            cin >> x;

            if (x == "INF" || x == "inf" || x == "Inf")
                dist[i][j] = INF;
            else
                dist[i][j] = stoi(x);
        }
    }

    // Floyd-Warshall Algorithm
    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (dist[i][k] != INF && dist[k][j] != INF)
                {
                    dist[i][j] = min(
                        dist[i][j],
                        dist[i][k] + dist[k][j]
                    );
                }
            }
        }
    }

    // Print shortest distance matrix
    cout << "\nShortest distance matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (dist[i][j] == INF)
                cout << "INF ";
            else
                cout << dist[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}