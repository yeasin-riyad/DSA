#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        if(s.length()==1) {
           if(s=="a"){
            s.push_back('z');
           }else{
            s.push_back('a');
           }
        }
        
        for(int i=1;i<s.size();i++){
            if(s[i-1]==s[i]){
                if(s[i]=='a'){
                    s.insert(i,"x");
                    break;
                }else{
                    s.insert(i,"a");
                    break;
                }
            }
        }

        cout<<s<<"\n";
    }
    return 0;
}