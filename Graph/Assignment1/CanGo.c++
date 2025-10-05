#include<bits/stdc++.h>
using namespace std;
char grid[1000][1000];
bool visited[1000][1000];
vector<pair<int,int>>Move={{0,-1},{0,1},{-1,0},{1,0}};
int n,m;
char ch;
pair<int,int> source;
pair<int,int> destination;

bool boundary(int r,int c){
    if(r<0 || r>=n || c<0 || c>=m) return false;
    else return true;
}

bool dfs(pair<int,int>s){
    visited[s.first][s.second]=true;
    if(grid[s.first][s.second]=='B'){
        return true;
    }
    for(auto m :Move){
        int si=s.first+m.first;
        int sj=s.second+m.second;
        if(boundary(si,sj) && !visited[si][sj] && grid[si][sj]!='#'){
            if(dfs({si,sj})) return true;;
        }
    }

    return false;

}
int main(){
    cin>>n>>m;
    memset(visited,false,sizeof(visited));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>ch;
            grid[i][j]=ch;
            if(ch=='A'){
                source={i,j};

            }
        }
    }

    bool res=dfs(source);
    if(res){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
    
    return 0;
}