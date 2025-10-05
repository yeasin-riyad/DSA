#include<bits/stdc++.h>
using namespace std;
vector<int> par;
vector<int> group_size;
int cycle;

int findLeader(int node){

    if(par[node]==-1){
        return node;
    }
  return par[node]= findLeader(par[node]);
}

void dsu(int node1,int node2){
    int leader1=findLeader(node1);
    int leader2=findLeader(node2);
    if(leader1==leader2) {
        cycle++;
        return;
    }
    if(group_size[leader1]>=group_size[leader2]){
        par[leader2]=leader1;
        group_size[leader1]+=group_size[leader2];

    }else{
         par[leader1]=leader2;
        group_size[leader2]+=group_size[leader1];


    }
  
}
int main(){
    int n,m;
    cin>>n>>m;
    par.resize(n+5,-1);
    group_size.resize(n+5,1);
    cycle=0;
    while(m--){
        int a,b;
        cin>>a>>b;
        dsu(a,b);
    };
    cout<<cycle<<endl;


    
    return 0;
}