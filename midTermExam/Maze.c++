#include <bits/stdc++.h>
using namespace std;

char maze[1005][1005];
int n, m;

vector<pair<int,int>> Move = {{0,1},{0,-1},{-1,0},{1,0}};

pair<int,int> parent[1005][1005];

bool valid(int i, int j, vector<vector<bool>>& visited) {
    return (i >= 0 && i < n && j >= 0 && j < m && maze[i][j] != '#' && !visited[i][j]);
}

bool bfs(int si, int sj, int &di, int &dj) {
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    queue<pair<int,int>> q;

    q.push({si, sj});
    visited[si][sj] = true;
    parent[si][sj] = {-1, -1};

    while (!q.empty()) {
        auto par = q.front();
        int i=par.first;
        int j=par.second;
        q.pop();

        if (maze[i][j] == 'D') {
            di = i;
            dj = j;
            return true;  
        }

        for (auto mv : Move) {
            int r = i + mv.first;
            int c = j + mv.second;

            if (valid(r, c, visited)) {
                visited[r][c] = true;
                parent[r][c] = {i, j};
                q.push({r, c});
            }
        }
    }
    return false;
}

int main() {
    cin >> n >> m;

    int si = -1, sj = -1, di = -1, dj = -1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> maze[i][j];
            if (maze[i][j] == 'R') {
                si = i;
                sj = j;
            }
        }
    }

    if (bfs(si, sj, di, dj)) {
    int x = di, y = dj;
    while (!(x == si && y == sj)) {
        auto p = parent[x][y];  
        int px = p.first;         
        int py = p.second;      

        if (maze[x][y] == '.') maze[x][y] = 'X';

        x = px;
        y = py; 
    }
}


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << maze[i][j];
        }
        cout << endl;
    }

    return 0;
}
