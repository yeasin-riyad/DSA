#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> values(n+1);
    for(int i=1;i<=n;i++){
        cin>>values[i];

    }
    for(int i=n;i>=1;i--){
        cout<<values[i]<<" ";
    }
    return 0;
}