#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>adj_list(20);
bool visited[20];
int level[20];


void bfs(int src,int dest){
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

    cout<<level[dest]<<endl;
    memset(visited,false,sizeof(visited));
    memset(level,-1,sizeof(level));


}
int main(){
    int n,e,a,b,src,dest,que;
    cin>>n>>e;
    memset(visited,false,sizeof(visited));
    memset(level,-1,sizeof(level));
    while(e--){
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    cin>>que;
    while(que--){
        cin>>src>>dest;
         bfs(src,dest);

    }
   

    return 0;
}