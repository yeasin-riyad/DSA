#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> values(n+2);
    for(int i=2;i<values.size();i++){
        cin>>values[i];
    }
      for(int i=2;i<values.size();i++){
        if(values[i]>0){
            cout<<1<<" ";
        }else if(values[i]<0){
            cout<<2<<" ";
        }else{
            cout<<0<<" ";
        }
    }
    return 0;
}