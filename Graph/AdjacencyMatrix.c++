#include<bits/stdc++.h>
using namespace std;
int main(){
    int size,n,a,b;
    cin>>size>>n;
    int adj_mat[size+1][size+1];
    memset(adj_mat,0,sizeof(adj_mat));

    for(int i=0;i<size;i++){
        for(int j=i;j<size;j++){
            adj_mat[j][j]=1;
        }
    }

    for(int i=0;i<n;i++){
        cin>>a>>b;
        adj_mat[a][b]=1;
        adj_mat[b][a]=1;
    }

     for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            cout<<adj_mat[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}