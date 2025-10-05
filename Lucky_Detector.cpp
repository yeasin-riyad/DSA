#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    cin>>n;
     string s=to_string(n);
     if(s.find('7') != -1){
        cout<<"Lucky";
     }else{
        cout<<"Not Lucky";
     }

    return 0;
}