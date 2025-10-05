#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        vector<vector<char>>v(n,vector<char>(n));
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j){
                   if( s[j]=='0'){
                        v[i][j]='1';
                    }else{
                        v[i][j]='0';
                    }

                }else{
                    v[i][j]=s[j];

                }
                if(v[i][j]=='1') count++;
                
            }
        }

             
            cout<<count<<"\n";
              
    }
    return 0;
}