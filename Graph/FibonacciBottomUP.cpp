#include<bits/stdc++.h>
using namespace std;
int fibo[100];

int main(){
    int n;
    cin>>n;
    memset(fibo,-1,sizeof(fibo));
     fibo[0]=0;
    fibo[1]=1;
    for(int i=2;i<=n;i++){
        fibo[i]=fibo[i-1]+fibo[i-2];
    }
    cout<<fibo[n]<<endl;
     
    return 0;
}