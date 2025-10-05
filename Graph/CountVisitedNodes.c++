#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_list;
bool visited[1000];

void dfs(int start,int &count){
    count++;
    visited[start]=true;
    for(int val:adj_list[start]){
        if(!visited[val]){
            dfs(val,count);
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
    int start,count=0;
    cin>>start;

    dfs(start,count);
    cout<<count<<endl;
    return 0;
}