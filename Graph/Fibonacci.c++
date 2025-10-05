#include<bits/stdc++.h>
using namespace std;
int dp[100];

int fibonacci(int n){
    if(n==1 || n==0) return n;
    if(dp[n]==-1){
          dp[n]=fibonacci(n-1)+fibonacci(n-2);
    }
    return dp[n];

}
int main(){
    int n;
    cin>>n;
    memset(dp,-1,sizeof(dp));
    fibonacci(n);
    cout<<dp[n]<<endl;
    return 0;
}