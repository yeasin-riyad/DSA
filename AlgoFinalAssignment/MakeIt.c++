#include<bits/stdc++.h>
using namespace std;
vector<int>dp;
bool makeIt(int count,int n){
    if(count==n) return true;
    if(count>n) return false;
    if(dp[count]!=-1) return dp[count];


    return dp[count]= makeIt(count*2,n) || makeIt(count+3,n) ;

}
int main(){
    int t,n;
    cin>>t;
    while(t--){
        cin>>n;
        dp.assign(n+1,-1);
        if(makeIt(1,n)){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }

    }
    return 0;
}