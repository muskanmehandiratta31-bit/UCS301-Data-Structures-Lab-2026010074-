#include <iostream>
using namespace std;

#define INF 9999

int main()
{
    int n = 4;

    int cost[4][4] = {
        {0, 2, 4, 0},
        {2, 0, 3, 5},
        {4, 3, 0, 6},
        {0, 5, 6, 0}
    };

    int visited[4] = {0};

    visited[0] = 1;

    int edges = 0;
    int total = 0;

    while(edges < n - 1)
    {
        int min = INF;
        int u = -1, v = -1;

        for(int i = 0; i < n; i++)
        {
            if(visited[i])
            {
                for(int j = 0; j < n; j++)
                {
                    if(!visited[j] &&
                       cost[i][j] != 0 &&
                       cost[i][j] < min)
                    {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if(u == -1)
        {
            cout << "Graph is disconnected";
            return 0;
        }

        cout << u << " - " << v
             << " : " << min << endl;

        visited[v] = 1;

        total += min;
        edges++;
    }

    cout << "Minimum Cost = " << total;

    return 0;
}
