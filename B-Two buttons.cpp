#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
  int n,m;cin>>n>>m;
  queue<pair<int,int>>q;bool visit[30009];memset(visit,false,sizeof(visit));
  //visit[n]=true;
  q.push({n,0});
  while(q.size()){
    auto tmp=q.front();q.pop();
    if(tmp.first==m){cout<<tmp.second<<'\n';break;}
    int u=tmp.first,d=tmp.second;
    if(visit[u]){continue;}
    visit[u]=true;
    if(u*2<=3*m){q.push({u*2,d+1});}
    if(u-1>0){q.push({u-1,d+1});}
  }
  
}