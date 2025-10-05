#include<bits/stdc++.h>
using namespace std;
vector <int> num;
vector<vector<int>> dp(1005,vector<int>(1005,-1));
bool isFind(int find,int idx){

    if(idx<0){
        if(find==0) return true;
        else return false;
    }
   if(dp[find][idx]!=-1) return dp[find][idx];


    if(find>=num[idx]){
         int opt1=isFind(find-num[idx],idx-1);
         int opt2=isFind(find,idx-1);
         return  dp[find][idx]= (opt1 || opt2);
        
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

    if(isFind(find,n-1)) cout<<"Found";
    else cout<<"Not Found";

    
    return 0;
}