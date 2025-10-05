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
          vector<int>v(n);
          for(int i=0;i<n;i++){
            cin>>v[i];
          }
          sort(v.begin(),v.end());
          int mn=v.front();
          int mx=v.back();
          if((mn+mx)%2==0){
            cout<<0<<"\n";
            continue;
          }

          int min_remainder=mn%2;
          int max_remainder=mx%2;
          int min_delete=0;
          int max_delete=0;
          for(int i=0;i<n;i++){
            if(v[i]%2==max_remainder){
                break;
            }
              min_delete++;
          }

          for(int i=n-1;i>=0;i--){
            if(v[i]%2==min_remainder){
               break;
            }
             max_delete++;
          }

          cout<<min(min_delete,max_delete)<<"\n";
    }
    return 0;
}