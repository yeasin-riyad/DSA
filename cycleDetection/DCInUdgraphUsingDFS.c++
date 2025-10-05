#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_list;
vector<bool> visited;
vector<int> parent;
bool cycle = false;

void dfs(int src){
    visited[src]=true;
    for (int child:adj_list[src]){
        if(visited[child] && parent[src]!=child){
            cycle=true;
        }
        if(!visited[child]){
            parent[child]=src;
            dfs(child);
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
            dfs(i);
            if (cycle)
                cout << "Cycle Detected" << endl;
            else
                cout << "Cycle Not Found" << endl;
        }
    }

    return 0;
}