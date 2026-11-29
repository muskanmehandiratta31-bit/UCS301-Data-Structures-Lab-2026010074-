#include <iostream>
#include <algorithm>
using namespace std;

struct Edge
{
    int u, v, w;
};

int parent[10];

int find(int x)
{
    if(parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}

int main()
{
    int V = 4, E = 5;

    Edge edges[5] = {
        {0, 1, 2},
        {0, 2, 4},
        {1, 2, 3},
        {1, 3, 5},
        {2, 3, 6}
    };

    for(int i = 0; i < V; i++)
        parent[i] = i;

    sort(edges, edges + E,
         [](Edge a, Edge b)
         {
             return a.w < b.w;
         });

    int total = 0;
    int count = 0;

    for(int i = 0; i < E; i++)
    {
        int u = find(edges[i].u);
        int v = find(edges[i].v);

        if(u != v)
        {
            cout << edges[i].u << " - "
                 << edges[i].v << " : "
                 << edges[i].w << endl;

            parent[u] = v;

            total += edges[i].w;
            count++;
        }

        if(count == V - 1)
            break;
    }

    cout << "Minimum Cost = " << total;

    return 0;
}
