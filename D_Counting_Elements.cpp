#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,count=0;
    cin>>n;
    vector<int> values(n+1);
    for(int i=1;i<values.size();i++){
        cin>>values[i];
    }
    for(int i=1;i<values.size();i++){
        auto it=find(values.begin(),values.end(),values[i]+1);
        if(it!=values.end()){
            count++;
        }
    }

    cout<<count<<endl;
    return 0;
}