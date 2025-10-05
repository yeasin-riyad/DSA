#include<bits/stdc++.h>
using namespace std;
int weight[100];
int val[100];

int KnapSack(int i,int max_weight){
    if(i<0 || max_weight<=0){
        return 0;
    }
    if(weight[i]<=max_weight){
        int opt1=KnapSack(i-1,max_weight-weight[i])+val[i];
        int opt2=KnapSack(i-1,max_weight);
        return max(opt1,opt2);
    }else{
        return KnapSack(i-1,max_weight);
    }
}
int main(){
    int n,max_weight;
    cin>>n;
     for(int j=0;j<n;j++){
        cin>>val[j];
    }
    for(int i=0;i<n;i++){
        cin>>weight[i];
    }
   
    cin>>max_weight;
    cout<<KnapSack(n-1,max_weight)<<endl;

    return 0;
}