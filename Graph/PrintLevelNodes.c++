#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>adj_list(20);
bool visited[20];
int level[20];


void bfs(int src){
    queue<int> q;
    q.push(src);
    visited[src]=true;
    level[src]=0;
    while(!q.empty()){
        int par=q.front();
        q.pop();
        for(int vertex:adj_list[par]){
            if(visited[vertex]==false){
                q.push(vertex);
                visited[vertex]=true;
                level[vertex]=level[par]+1;
            }

        }
    }
}
int main(){
    int n,e,a,b,lev;
    cin>>n>>e;
    memset(visited,false,sizeof(visited));
    memset(level,-1,sizeof(level));
    while(e--){
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    bfs(0);
    cin>>lev;
    for(int i=0;i<20;i++){
        if(level[i]==lev){
            cout<<i<<" ";
        }
    }
  

   

    return 0;
}