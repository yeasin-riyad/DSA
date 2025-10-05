#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool track[1005];

void bfs(int parent)
{
    queue<int> q;
    q.push(parent);
    track[parent]=true;

    while (!q.empty())
    {
        int par = q.front();
        q.pop();
     

        cout << par << endl;

        for (int node : adj_list[par])
        {
            if (track[node] == false)
            {
                q.push(node);
                track[node]=true;
            }
        }
    }
}

int main()
{
    int n, e, a, b;
    cin >> n >> e;
    memset(track, false, sizeof(track));
    while (e--)
    {
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    bfs(0);

    return 0;
}