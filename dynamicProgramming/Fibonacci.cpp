#include<bits/stdc++.h>
using namespace std;
vector<int>dp;

int fibonacci(int n){
    if(n<2) return n;
    if(dp[n]==-1){
        dp[n]=fibonacci(n-1)+fibonacci(n-2);

    }
    return dp[n];
}
int main(){
    int n;
    cin>>n;
     dp.resize(n+1,-1);
     dp[0]=0;
     dp[1]=1;
    cout<<fibonacci(n);
    
    return 0;
}