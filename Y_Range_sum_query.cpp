#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    vector<int> values(n+1);
    vector<long long int> prefix_sum(n+1);
    for(int i=1;i<values.size();i++){
        cin>>values[i];
    };

    prefix_sum[0]=0;
    for(int i=1;i<prefix_sum.size();i++){
        prefix_sum[i]=prefix_sum[i-1]+values[i];
    }

    
    while(q--){
        int a,b;
        cin>>a>>b;
      
            cout<<prefix_sum[b]-prefix_sum[a-1]<<endl;
        
    }
    return 0;
}


