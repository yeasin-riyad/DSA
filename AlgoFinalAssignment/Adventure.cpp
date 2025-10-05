#include<bits/stdc++.h>
using namespace std;
vector<int> val;
vector<int> weight;
vector<vector<int>>dp;

int adventure(int i,int max_weight){
    if(i<0 ||max_weight<=0) return 0;

    if(dp[i][max_weight]!=-1) return dp[i][max_weight];

    if(max_weight>=weight[i]){
        int opt1=adventure(i-1,max_weight-weight[i])+val[i];
    int opt2=adventure(i-1,max_weight);
    return dp[i][max_weight]=max(opt1,opt2);
    }else{
        return dp[i][max_weight]=adventure(i-1,max_weight);
    }

}
int main(){
    int t,n,w;
    cin>>t;
    while(t--){
        cin>>n>>w;
        val.assign(n,0);
        weight.assign(n,0);
       dp=vector<vector<int>>(n,vector<int>(w+1,-1));


         for(int i=0;i<n;i++){
            cin>>weight[i];
        }
       
        for(int i=0;i<n;i++){
            cin>>val[i];
        }
        
        cout<<adventure(n-1,w)<<endl;
    }
    return 0;
}