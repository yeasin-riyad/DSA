#include<bits/stdc++.h>
using namespace std;
vector<int>v;

void conquer(int i,int j){

    int n;
    

};
void Devide(int first,int last){
  
   
     if(first>=last) return;
   
    int mid=(first+last)/2;
    Devide(first,mid);
    Devide(mid+1,last);
  conquer(first,last);

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    v.resize(n);
    
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    Devide(0,n-1);
    return 0;
}