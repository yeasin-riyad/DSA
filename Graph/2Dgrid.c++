#include<bits/stdc++.h>
using namespace std;
char grid[100][100];
bool visited[100][100];
int r,c;
vector<pair<int,int>> Move={{-1,0},{1,0},{0,-1},{0,1}};

bool valid(int i,int j){
    if(i<0 || i>=r || j<0 || j>=c) return false;
    return true;
}

void dfs(int si,int sj){
    cout<<si<<" "<<sj<<endl;
    visited[si][sj]=true;
    for(int i=0;i<4;i++){
        int ci,cj;
        ci=si+Move[i].first;
        cj=sj+Move[i].second;
        if(valid(ci,cj)&&visited[ci][cj]==false){
            dfs(ci,cj);
        }
    }

}
int main(){

    int si,sj;
    cin>>r>>c;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>grid[j][j];
        }
    }
    cin>>si>>sj;
    dfs(si,sj);
    
    return 0;
}