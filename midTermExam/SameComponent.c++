#include<bits/stdc++.h>
using namespace std;
char matrix[1005][1005];
vector<pair<int,int>>Move={{0,-1},{0,1},{-1,0},{1,0}};

vector<vector<bool>> visited;
int n,m,di,dj;

bool valid(int i,int j){
    if(i<0 || i>=n || j<0 || j>=m) return false;
    return true;
}

bool dfs(int si,int sj){
    visited[si][sj]=true;
    if(visited[di][dj]){
        return true;
    }
    for(auto m:Move){
        int r=si+m.first;
        int c=sj+m.second;
        if(valid(r,c)&&!visited[r][c] && matrix[r][c]=='.'){
            if(dfs(r,c)) return true;
        }

    }


    return false;

}
int main(){
    int si,sj;
    cin>>n>>m;
     visited.resize(n,vector<bool>(m,false));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>matrix[i][j];
        }
    }

    cin>>si>>sj>>di>>dj;
    bool result= dfs(si,sj);
    if(result){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}