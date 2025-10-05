#include<bits/stdc++.h>
using namespace std;
int grid[105][105];
bool visited[105][105];
int level[105][105];
vector<pair<int,int>>Move={{-1,0},{1,0},{0,-1},{0,1}};

bool boundary(int r,int c){
    
}

void bfs(int i,int j){
    queue<pair<int,int>>q;
    q.push({i,j});
    level[i][j]=0;
    visited[i][j]=true;
    while(!q.empty()){
        auto par=q.front();
        q.pop();
        int pr=par.first;
        int pc=par.second;
    }

}
int main(){
    int n,si,sj,di,dj;
    cin>>n;
    memset(visited,false,sizeof(visited));
    memset(level,-1,sizeof(level));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
            if(grid[i][j]=='S'){
                si=i;
                sj=j;
            }else if(grid[i][j]='E'){
                di=i;
                dj=j;
            }
        }
    }
    bfs(si,sj);
    
    return 0;
}