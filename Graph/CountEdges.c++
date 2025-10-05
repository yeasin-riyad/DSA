#include<bits/stdc++.h>
using namespace std;
    vector<vector<int>> adj_list;

int main(){
    int n,e,a,b,node;
    cin>>n>>e;
    adj_list.resize(n);
    while(e--){
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    cin>>node;
    cout<<adj_list[node].size()<<endl;

    
    return 0;
}