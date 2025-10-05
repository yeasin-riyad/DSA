#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> freq_char(26);
    string s;
    cin>>s;
    for(int i=0;i<s.size();i++){
        freq_char[s[i]-97]++;
    }
    for(int i=0;i<freq_char.size();i++){
        if(freq_char[i]!=0){
            cout<<char(97+i)<<" "<<":"<<" "<<freq_char[i]<< endl;
        }
    }
    return 0;
}