#include<bits/stdc++.h>
using namespace std;
int main(){
    int size,n,a,b,q,A,B;
    cin>>size>>n;
    int adj_mat[size][size];
    memset(adj_mat,0,sizeof(adj_mat));

    for(int i=0;i<size;i++){
        adj_mat[i][i]=1;
    }

    for(int i=0;i<n;i++){
        cin>>a>>b;
        adj_mat[a][b]=1;
    }
    cin>>q;
    while(q--){
        cin>>A>>B;
        if(adj_mat[A][B]==1){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }

    }

  

    
    return 0;
}