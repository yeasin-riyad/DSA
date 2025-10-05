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
        vector<int> v(n,0);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        auto [minIT,maxIT]=minmax_element(v.begin(),v.end());
        if((*minIT+*maxIT)%2==0){
            cout<<0<<"\n";
            continue;
        }

            vector<int> copy1=v;
            int remove_min=0;
          
  
            while(!copy1.empty()){
                auto [mn,mx]=minmax_element(copy1.begin(),copy1.end());
                if((*mn+*mx)%2==0) break;
                copy1.erase(mn);
                remove_min++;
            }
                  
              int remove_max=0;

          vector<int> copy2=v;
         while(!copy2.empty()){
                auto [mn,mx]=minmax_element(copy2.begin(),copy2.end());
                if((*mn+*mx)%2==0) break;
                copy2.erase(mx);
                remove_max++;
            }
            
            cout<<min(remove_min,remove_max)<<"\n";
    }
    return 0;
}