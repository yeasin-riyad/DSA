#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_list;
bool visited[1000];

void dfs(int start){
    cout<<start<<" ";
    visited[start]=true;
    for(int val:adj_list[start]){
        if(!visited[val]){
            dfs(val);
        }

    }
}
int main(){
    int v,e,a,b;
    cin>>v>>e;
    adj_list.resize(v);
    memset(visited,false,sizeof(visited));
    while(e--){
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    dfs(0);
    return 0;
}