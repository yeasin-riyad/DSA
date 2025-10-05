#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_list;
vector<bool> visited;
vector<int> pathvisited;
bool cycle = false;

void dfs(int src){
    visited[src]=true;
    pathvisited[src]=true;
    for (int child:adj_list[src]){
        if(visited[child] && pathvisited[src]){
            cycle=true;
        }
        if(!visited[child]){
            dfs(child);
        }
    }
    pathvisited[src]=false;

}
int main()
{
    int n, e, a, b;
    cin >> n >> e;
    adj_list.resize(n, {});
    visited.resize(n, false);
    pathvisited.resize(n,false);
    while (e--)
    {
        cin >> a >> b;
        adj_list[a].push_back(b);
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