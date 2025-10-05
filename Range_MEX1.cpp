#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,q;
    cin>>n>>q;
    vector<int>v(n+1);
    vector<int> cnt0(n+1,0),cnt1(n+1,0),cnt2(n+1,0);
    for(int i=1;i<=n;i++){
        cin>>v[i];
        cnt0[i]=cnt0[i-1]+v[i]==0;
        cnt1[i]=cnt1[i-1]+v[i]==1;
        cnt2[i]=cnt2[i-1]+v[i]==2;
    }

    while(q--){
        int l,r;
        cin>>l>>r;
        
    }



   

    return 0;
}