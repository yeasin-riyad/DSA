#include<bits/stdc++.h>
using namespace std;
char grid[100][100];
bool visited[100][100];
int level[100][100];
vector<pair<int,int>> Move={{-1,0},{1,0},{0,-1},{0,1}};
int r,c;
bool boundary(int row,int col){
    if(row<0 || row>=r || col<0 || col>=c) return false;
    return true;
}

void bfs(int i,int j){
    queue<pair<int,int>>q;
    q.push({i,j});
    visited[i][j]=true;
    level[i][j]=0;
    while(!q.empty()){
        pair<int,int> parent=q.front();
          q.pop();
        //   cout<<parent.first<<" "<<parent.second<<endl;
       for(auto m:Move){
         int si=parent.first+m.first;
        int sj=parent.second+m.second;
        if(boundary(si,sj) && !visited[si][sj]){
            q.push({si,sj});
            visited[si][sj]=true;
            level[si][sj]=level[parent.first][parent.second]+1;
        }
       }

    }
}

int main(){
    cin>>r>>c;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>grid[i][j];
        }
    }
    memset(visited,false,sizeof(visited));
    memset(level,-1,sizeof(level));

    int i,j,di,dj;
    cin>>i>> j>>di>> dj;
    bfs(i,j);
    cout<<level[di][dj]<<endl;
    
    return 0;
}