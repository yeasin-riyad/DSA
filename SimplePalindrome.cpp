#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        vector<char> c={'a','e','i','o','u'};
        int i=0;
        cin>>n;
        string ans;
        while(n--){
            ans.push_back(c[i]);
            if(i==4){
                 i=0;
                 continue;
            }
            i++;

        }
        sort(ans.begin(),ans.end());
        cout<<ans<<"\n";

    }
    return 0;
}