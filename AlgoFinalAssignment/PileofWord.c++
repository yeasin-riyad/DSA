#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s1,s2;
        cin>>s1>>s2;
        if(s1.length()!= s2.length()) {
            cout<<"NO"<<endl;
            continue;
        };

        vector<int> freq1(256,0);
        vector<int> freq2(256,0);
        for(char ch:s1) freq1[ch]++;
        for(char ch:s2) freq2[ch]++;

        if(freq1==freq2) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}