#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_list;
vector<bool> visited;
vector<int> parent;
bool cycle = false;

void bfs(int node)
{
    queue<int> q;
    q.push(node);
    visited[node] = true;

    while (!q.empty())
    {
        int par = q.front();
        q.pop();

        for (int child : adj_list[par])
        {
            if (visited[child] && parent[par] != child)
            {
                cycle = true;
            }
            if (!visited[child])
            {
                q.push(child);
                visited[child] = true;
                parent[child] = par;
            }
        }
    }
}
int main()
{
    int n, e, a, b;
    cin >> n >> e;
    adj_list.resize(n, {});
    visited.resize(n, false);
    parent.resize(n, -1);
    while (e--)
    {
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    };

    for (int i = 0; i < n; i++)
    {
        if (!visited[i])
        {
            cycle = false;
            bfs(i);
            if (cycle)
                cout << "Cycle Detected" << endl;
            else
                cout << "Cycle Not Found" << endl;
        }
    }

    return 0;
}