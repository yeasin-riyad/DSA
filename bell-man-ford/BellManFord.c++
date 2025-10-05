#include<bits/stdc++.h>
using namespace std;


class Edge{
    public:
    int a,b,c;
    Edge(int a,int b,int c){
        this->a=a;
        this->b=b;
        this->c=c;
    }

};

vector <Edge> edge_list;
vector<int> dis(100);
  int n,e;

void BellManFord(){
      for(int i=0;i<n-1;i++){
        for(auto List:edge_list){
            if(dis[List.a]!=INT_MAX && dis[List.a]+List.c<dis[List.b]){
                dis[List.b]= dis[List.a]+List.c;
            }
        }
    }

}
int main(){
    cin>>n>>e;
   
    for(int i=0;i<e;i++){
        int a,b,c;
        cin>>a>>b>>c;
        edge_list.push_back(Edge(a,b,c));
    }

    dis[0]=0;

    for(int i=1;i<n;i++){
        dis[i]=INT_MAX;
        
    }

   BellManFord();
   for(int i=0;i<n;i++){
    cout<<i<<"-> "<<dis[i]<<endl;
   }

    
    return 0;
}