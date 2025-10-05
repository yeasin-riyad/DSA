#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int q;
    map<int,int>mp;
    cin>>q;
    while(q--){
        int x;
        cin>>x;
        if(x==1){
            int val;
            cin>>val;
            mp[val]++;
        }else if(x==2){
            if(mp.empty()){
                cout<<"empty\n";
            }else{
                auto it=mp.begin();
                int min_value=it->first;
                cout<<min_value <<"\n";
                mp.erase(it);
            }

        }
    }
    return 0;
}