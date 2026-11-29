#include <vector>
#include <tuple>
#include "shortest_path.h"

using namespace std;

vector<long long> shortestPaths(
    int n,
    const vector<tuple<int, int, int>>& edges,
    int start
) 
{
    vector<long long> dist(n, INF);
    dist[start] = 0;
    for (int i = 0; i < n - 1; i++)
    {
        bool changed = false;
        for (const auto& [u, v, w] : edges)
        {
            if (dist[u] != INF && dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
                changed = true;
            }
        }
        if (!changed)
        {
            break;
        }
    }
    return dist;
}