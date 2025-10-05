#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_list;
bool visited[1000];

void dfs(int start){
 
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
    int components=0;
    for(int i=0;i<v;i++){
        if(!visited[i]){
            dfs(i);
            components++;
        }
    }

    cout<<components<<endl;
    return 0;
}