#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_list;
vector<int> nodes;
bool visited[1000];

void dfs(int start,int &node){
    node++;
 
    visited[start]=true;
    for(int val:adj_list[start]){
        if(!visited[val]){
            dfs(val,node);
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
    int node;
    for(int i=0;i<v;i++){
        if(!visited[i]){
            node=0;
            dfs(i,node);
            nodes.push_back(node);
           sort(nodes.begin(),nodes.end());
        }
    }
    for(int n:nodes){
        cout<<n<<" ";
    }

    return 0;
}