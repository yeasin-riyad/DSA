#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<string> q;
    int Q;
    string s;
    cin>>Q;
    while(Q--){
        cin>>s;
        if(s=="ARRIVE"){
            cin>>s;
            q.push(s);
        }else if(s=="SERVE"){
            if(q.empty()){
                cout<<"No patients"<<endl;
            }else{
                q.pop();
            }
        }else if(s=="FIRST"){
             if(q.empty()){
                cout<<"No patients"<<endl;
            }else{
                cout<<q.front()<<endl;
            }

        }else if(s=="LAST"){
             if(q.empty()){
                cout<<"No patients"<<endl;
            }else{
                cout<<q.back()<<endl;
            }

        }else if(s=="COUNT") cout<<q.size()<<endl;
        else if(s=="SHOW"){
             if(q.empty()){
                cout<<"No patients"<<endl;
            }else{
                queue <string> temp=q;
                while(!temp.empty()){
                cout<<temp.front()<<" ";
                temp.pop();
            }
            cout<<endl;

            }
            
        }

    }
    return 0;
}