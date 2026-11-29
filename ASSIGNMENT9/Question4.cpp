#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int V = 4;

    vector<pair<int,int>> adj[4];

    adj[0].push_back({1, 4});
    adj[0].push_back({2, 1});

    adj[1].push_back({3, 1});

    adj[2].push_back({1, 2});
    adj[2].push_back({3, 5});

    priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
    > pq;

    int dist[4] = {9999, 9999, 9999, 9999};

    dist[0] = 0;

    pq.push({0, 0});

    while(!pq.empty())
    {
        int d = pq.top().first;
        int u = pq.top().second;

        pq.pop();

        if(d > dist[u])
            continue;

        for(auto x : adj[u])
        {
            int v = x.first;
            int wt = x.second;

            if(dist[u] + wt < dist[v])
            {
                dist[v] = dist[u] + wt;

                pq.push({dist[v], v});
            }
        }
    }

    cout << "Shortest Distances:\n";

    for(int i = 0; i < V; i++)
    {
        cout << i << " : " << dist[i] << endl;
    }

    return 0;
}
