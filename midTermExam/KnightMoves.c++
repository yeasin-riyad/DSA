#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> Move = {
    {-2,-1},{-1,-2},{1,-2},{2,-1},
    {2,1},{1,2},{-1,2},{-2,1}
};

int n,m,ki,kj,qi,qj;

bool valid(int i,int j){
    return (i>=0 && i<n && j>=0 && j<m);
}

int bfs(int si,int sj){
    vector<vector<int>> dist(n, vector<int>(m, -1));
    queue<pair<int,int>> q;

    dist[si][sj] = 0;
    q.push({si,sj});

    while(!q.empty()){
        auto par = q.front();

        int x=par.first;
        int y=par.second;
        q.pop();

        if(x==qi && y==qj) return dist[x][y];

        for(auto mv: Move){
            int nx = x + mv.first;
            int ny = y + mv.second;
            if(valid(nx,ny) && dist[nx][ny]==-1){
                dist[nx][ny] = dist[x][y] + 1;
                q.push({nx,ny});
            }
        }
    }
    return -1; 
}

int main(){
    int t;
    cin >> t;
    while(t--){
        cin >> n >> m;
        cin >> ki >> kj >> qi >> qj;
        cout << bfs(ki,kj) <<endl;
    }
    return 0;
}
