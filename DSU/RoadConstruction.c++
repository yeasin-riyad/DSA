#include<bits/stdc++.h>
using namespace std;
vector<int> par;
vector<int> group_size;

int findLeader(int node){

    if(par[node]==-1){
        return node;
    }
  return par[node]= findLeader(par[node]);
}

void dsu(int node1,int node2){
    int leader1=findLeader(node1);
    int leader2=findLeader(node2);
    if(leader1==leader2) return;
    if(group_size[leader1]>=group_size[leader2]){
        par[leader2]=leader1;
        group_size[leader1]+=group_size[leader2];

    }else{
         par[leader1]=leader2;
        group_size[leader2]+=group_size[leader1];


    }
  
}
int main(){
    int n;
    cin>>n;
    par.resize(n+5,-1);
    group_size.resize(n+5,1);
    vector<pair<int,int>>notConn;
    vector<pair<int,int>>conn;

    for(int i=0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        int leader1=findLeader(a);
        int leader2=findLeader(b);
        if(leader1==leader2){
            notConn.push_back({a,b});
        }else{
             dsu(a,b);

        }
       
    };

    for(int i=2;i<=n;i++){
        int leader1=findLeader(1);
        int leader2=findLeader(i);
        if(leader1!=leader2){
            dsu(1,i);
            conn.push_back({1,i});
        }
    }
    cout<<conn.size()<<endl;
    for(int i=0;i<conn.size();i++){
        cout<<notConn[i].first<<" "<<notConn[i].second<<" "<<conn[i].first<<" "<<conn[i].second<<endl;

    }


    
    return 0;
}