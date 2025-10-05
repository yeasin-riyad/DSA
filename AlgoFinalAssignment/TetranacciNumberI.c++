#include<bits/stdc++.h>
using namespace std;
vector<long long int> dp;

int fibonacci(int n){
    if(n<2) return n;
    if(n==2) return 1;
    if(n==3) return 2;

    return dp[n]=fibonacci(n-1)+fibonacci(n-2)+fibonacci(n-3)+fibonacci(n-4);
}
int main(){
    int n;
    cin>>n;
    dp.resize(n+1,-1);
    cout<<fibonacci(n);

    
    return 0;
}