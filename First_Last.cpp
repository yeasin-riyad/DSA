#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<long long int> v(n+1);
    for(int i=1;i<=n;i++){
        cin>>v[i];
    }

    map<long long int,pair<int,int>>mp;
    for(int i=1;i<=n;i++){
        long long int val=v[i];
        if(mp.find(val)==mp.end()){
            mp[val].first=i;
            mp[val].second=i;
        }else{
            mp[val].second=i;
        }
    }

    for(auto pos:mp){
        cout<<pos.first<<" "<<pos.second.first<<" "<<pos.second.second<<"\n";
    }
    return 0;
}