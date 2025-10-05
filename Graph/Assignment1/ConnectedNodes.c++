#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_list;


int main(){
    int v,e,a,b,q,x;
    cin>>v>>e;
    adj_list.resize(v);
    while(e--){
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
     for(int i = 0; i < v; i++) {
        sort(adj_list[i].begin(), adj_list[i].end(), greater<int>());
    }
    cin>>q;

    while(q--){
        cin>>x;

        if(adj_list[x].empty()){
            cout<<-1;
        }else{
            for(int val:adj_list[x]){
                cout<<val<<" ";
            }
        }
        cout<<endl;
    
      

        }
            return 0;
     
      
    }
   

