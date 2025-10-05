#include<bits/stdc++.h>
using namespace std;
char grid[1000][1000];
bool visited[1000][1000];
vector<pair<int,int>>Move={{0,-1},{0,1},{-1,0},{1,0}};
int n,m;
char ch;


bool boundary(int r,int c){
    if(r<0 || r>=n || c<0 || c>=m) return false;
    else return true;
}

void dfs(pair<int,int>s){
    visited[s.first][s.second]=true;
  
    for(auto m :Move){
        int si=s.first+m.first;
        int sj=s.second+m.second;
        if(boundary(si,sj) && !visited[si][sj] && grid[si][sj]!='#'){
            dfs({si,sj});
        }
    }
}
int main(){
    cin>>n>>m;
    memset(visited,false,sizeof(visited));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];    
        }
    };
    int apartments=0;

        for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='.' && !visited[i][j]){
                apartments++;
                dfs({i,j});

            }
        }
    };
    

    cout<<apartments<<endl;
    

    
    return 0;
}