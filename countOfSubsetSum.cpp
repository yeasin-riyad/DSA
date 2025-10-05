#include<bits/stdc++.h>
using namespace std;
vector <int> num;
vector<vector<int>> dp(1005,vector<int>(1005,-1));
int isFind(int find,int idx){
    int count=0;

    if(idx<0){
        if(find==0) return 1;
        else return 0;
    }
   if(dp[find][idx]!=-1) return dp[find][idx];


    if(find>=num[idx]){
         count+=isFind(find-num[idx],idx-1);
         count+=isFind(find,idx-1);
         return  dp[find][idx]= count;
        
    }else{
        return dp[find][idx]= isFind(find,idx-1);
      

    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,find;
    cin>>n>>find;
    num.resize(n);
    for(int i=0;i<n;i++){
        cin>>num[i];
    }

    int res=isFind(find,n-1);

    if(res>0){
        cout<<"Found"<<"\n";
        cout<<res;
    }else{
        cout<<"Not Found";

    }
    return 0;
}