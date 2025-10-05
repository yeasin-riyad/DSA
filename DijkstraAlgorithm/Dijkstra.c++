#include<bits/stdc++.h>
using namespace std;
#define ll long long int
vector<vector<pair<ll,ll>>> adj_list;
vector<ll> dis;
vector<ll> par;
void dijkstra(ll src){
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>pq;
    dis[src]=0;
    pq.push({dis[src],src});
    while(!pq.empty()){
        auto parent=pq.top();
        pq.pop();
        ll parentDis=parent.first;
        ll parentNode=parent.second;
        for(auto child: adj_list[parentNode]){
            ll childNode=child.first;
            ll childCost=child.second;
            if(parentDis+childCost<dis[childNode]){
                dis[childNode]=parentDis+childCost;
                pq.push({dis[childNode],childNode});
                par[childNode]=parentNode;
            }
        
        }
    }
}
int main(){
    ll n,e;
    cin>>n>>e;
    adj_list.resize(n+5,{});
    dis.resize(n+5,LLONG_MAX);
    par.resize(n+5,-1);
    while(e--){
        ll a,b,c;
        cin>>a>>b>>c;
        adj_list[a].push_back({b,c});
        adj_list[b].push_back({a,c});
    }
    dijkstra(1);
      vector<ll> Path;

    if(dis[n]==LLONG_MAX){
        cout<<"-1"<<endl;
    }else{
      
        ll node=n;
        while (node!=-1)
        {
            Path.push_back(node);
            node=par[node];
           
        }
        
    }

    reverse(Path.begin(),Path.end());
    for(ll x:Path){
        cout<<x<<" ";
    }
  
    return 0;
}