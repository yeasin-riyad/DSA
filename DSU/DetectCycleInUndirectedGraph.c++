#include<bits/stdc++.h>
using namespace std;
int par[1005];
int group_size[1005];
int find(int node){
    if(par[node]==-1){
        return node;
    }
  
    par[node] = find(par[node]);
return par[node];


}

void dsu_union(int node1,int node2){
    int leader1=find(node1);
    int leader2=find(node2);
    if(group_size[leader1]>=group_size[leader2]){
        par[leader2]=leader1;
        group_size[leader1]+=group_size[leader2];
    }else{
         par[leader1]=leader2;
        group_size[leader2]+=group_size[leader1];

    }
}
int main(){
    int n,e,a,b;
    bool cycle=false;
    memset(par,-1,sizeof(par));
    memset(group_size,1,sizeof(group_size));
    cin>>n>>e;
    while(e--){
        cin>>a>>b;
        int leader1=find(a);
        int leader2=find(b);
        if(leader1==leader2) cycle=true;
        else{
            dsu_union(a,b);
        }
    }

    for(int i=0;i<n;i++){
        cout<<i<<"->"<<par[i]<<endl;
    }

    // if(cycle){
    //     cout<<"Cycle Detected"<<endl;
    // }else{
    //     cout<<"Cycle Not Detected"<<endl;
    // }

  

  
    
    return 0;
}
