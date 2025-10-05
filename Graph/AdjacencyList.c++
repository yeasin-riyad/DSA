#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,e,a,b;
    cin>>n>>e;
    vector<int> adj_list[n];
    for(int i=0;i<e;i++){
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    for(int i=0;i<n;i++){
        cout<<i<<"->";
        for(int num:adj_list[i]){
            cout<<num<<",";
        }
        cout<<endl;
    }
    return 0;
}