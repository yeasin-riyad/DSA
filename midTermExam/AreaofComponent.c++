#include<bits/stdc++.h>
using namespace std;
char matrix[1005][1005];
vector<pair<int,int>>Move={{0,-1},{0,1},{-1,0},{1,0}};

vector<vector<bool>> visited;

int n,m,di,dj,nodes;

bool valid(int i,int j){
    if(i<0 || i>=n || j<0 || j>=m) return false;
    return true;
}

void dfs(int si,int sj){
    visited[si][sj]=true;
    nodes++;
 
    for(auto m:Move){
        int r=si+m.first;
        int c=sj+m.second;
        if(valid(r,c)&&!visited[r][c] && matrix[r][c]=='.'){
            dfs(r,c);
        }

    }




}
int main(){
    cin>>n>>m;
     visited.resize(n,vector<bool>(m,false));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>matrix[i][j];
        }
    }
    vector<int> areas;


    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j]=='.' &&!visited[i][j]){
                    nodes=0;
                 dfs(i,j);
                 if(nodes>0) areas.push_back(nodes);
             

            }
        }
    }

    if(areas.empty()){
        cout<<"-1"<<endl;
    }else{
         sort(areas.begin(),areas.end());
          cout<<areas[0]<<endl;

    }

   
  
   
   

    return 0;
}