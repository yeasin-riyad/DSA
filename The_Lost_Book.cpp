#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,target;
    cin>>n;
    vector<int> code(n,-1);
    for(int i=0;i<n;i++){
        cin>>code[i];
    }
    cin>>target;
    int index=-1;

    for(int i=0;i<n;i++){
        if(code[i]==target){
            index=i;
            break;
        }
    }

    cout<<index<<"\n";

    return 0;
}