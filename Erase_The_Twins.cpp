#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s,st;
        cin>>s;
        for(char ch:s){
            if(!st.empty() && st.back()==ch){
                st.pop_back();
            }
            else{
                st.push_back(ch);
            }
        }

        cout<<st.size()<<"\n";
        
    }
    return 0;
}