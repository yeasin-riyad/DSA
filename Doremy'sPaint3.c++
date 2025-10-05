#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        map<int,int>mp;
        vector<int> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
            mp[v[i]]++;
        }

        if(mp.size()>2) cout<<"No"<<"\n";
        else if(mp.size()==1) cout<<"Yes"<<"\n";
        else {
            auto it1=mp.begin();
            auto it2=next(it1);


             if(it1->second==it2->second) cout<<"Yes"<<"\n";

            else if(it1->second==1+it2->second) cout<<"Yes"<<"\n";
            else if(1+it1->second==it2->second) cout<<"Yes"<<"\n";
            else cout<<"No"<<"\n";

            
        }
       
    }
    return 0;
}