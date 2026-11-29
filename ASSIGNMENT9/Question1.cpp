
#include <iostream>
#include <queue>
using namespace std;

int main()
{
    int n, start;
    cout << "Enter number of vertices: ";
    cin >> n;

    int adj[10][10], visited[10] = {0};

    cout << "Enter adjacency matrix:\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> adj[i][j];
        }
    }

    cout << "Enter starting vertex: ";
    cin >> start;

    queue<int> q;

    visited[start] = 1;
    q.push(start);

    cout << "BFS Traversal: ";

    while(!q.empty())
    {
        int v = q.front();
        q.pop();

        cout << v << " ";

        for(int i = 0; i < n; i++)
        {
            if(adj[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                q.push(i);
            }
        }
    }

    return 0;
}
