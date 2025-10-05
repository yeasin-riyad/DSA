#include<bits/stdc++.h>
using namespace std;
  vector<vector<pair<int,int>>>adj_list;
vector<int> dis;

void dijkstra(int src){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    dis[src]=0;
    pq.push({0,src});
    while(!pq.empty()){
        pair<int,int> par=pq.top();
        pq.pop();
        int pardis=par.first;
        int parnode=par.second;
        for(auto child: adj_list[parnode]){
            int childnode =child.first;
            int childdis=child.second;
            if(pardis+child.second<dis[childnode]){
                dis[childnode]=pardis+childdis;
                pq.push({dis[childnode],childnode});
            }
        }
    }

}
int main(){
    int n,e;
    cin>>n>>e;
     adj_list.resize(n,{});
    dis.resize(n,INT_MAX);
    while(e--){
        int a,b,c;
        cin>>a>>b>>c;
        adj_list[a].push_back({b,c});
        adj_list[b].push_back({a,c});
    }

    dijkstra(0);

    for(int i=0;i<n;i++){
        cout<<i<<"->"<<dis[i]<<endl;
    }
  
    return 0;
}