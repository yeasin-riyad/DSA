#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_list;
 int v,e,a,b,q,x;
 bool visited[1000];
 vector<int> bfs(int x){
    vector<int> v;
    queue<int> q;
    q.push(x);
    visited[x]=true;
    while(!q.empty()){
        int par=q.front();
        q.pop();
        if(par!=x){
            v.push_back(par);
        }
        for(int val:adj_list[x]){
            if(visited[val]==false){
                q.push(val);
                visited[val]=true;
            }

        }
    }
    sort(v.begin(),v.end(),greater<int>());

    return v;

 }



int main(){
    cin>>v>>e;
    adj_list.resize(v);
    memset(visited,false,sizeof(visited));
    while(e--){
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    cin>>q;

    while(q--){
        cin>>x;
        vector<int> v=bfs(x);
        if(v.empty()){
            cout<<-1<<endl;
        }else{
               for(int val:v){
            cout<<val<<" ";
        }

        }
     
        cout<<endl;
    }
   
    return 0;
}