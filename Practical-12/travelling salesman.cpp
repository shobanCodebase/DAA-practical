#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

// Travelling Salesman Problem
int main()
{
    int n;

    cout << "Enter number of cities: ";
    cin >> n;

    vector<vector<int>> cost(n, vector<int>(n));

    cout << "Enter the cost matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> cost[i][j];
        }
    }

    int min_cost = INT_MAX;
    vector<int> best_path;

    // Create permutations of cities except city 0
    vector<int> path;

    for (int i = 1; i < n; i++)
    {
        path.push_back(i);
    }

    // Start from city 0
    do
    {
        int total_cost = 0;
        int current = 0;

        // Calculate total cost of the tour
        for (int city : path)
        {
            total_cost += cost[current][city];
            current = city;
        }

        // Return to starting city
        total_cost += cost[current][0];

        if (total_cost < min_cost)
        {
            min_cost = total_cost;

            best_path.clear();
            best_path.push_back(0);

            for (int city : path)
            {
                best_path.push_back(city);
            }

            best_path.push_back(0);
        }

    } while (next_permutation(path.begin(), path.end()));

    cout << "\nMinimum cost: " << min_cost << endl;

    cout << "Optimal path: ";

    for (int i = 0; i < best_path.size(); i++)
    {
        cout << best_path[i] + 1;

        if (i < best_path.size() - 1)
            cout << " -> ";
    }

    cout << endl;

    return 0;
}