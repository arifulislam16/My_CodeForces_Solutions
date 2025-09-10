#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void dfs(int u,vector<int>g[],bool visit[],vector<int>&vec){
 priority_queue<int,vector<int>,greater<int>>pq;pq.push(1);
 visit[1]=true;
 while(pq.size()){
   int sor=pq.top();pq.pop();
   cout<<sor<<" ";
   for(auto&v:g[sor]){
     if(!visit[v]){
       pq.push(v);
       visit[v]=true;
     }
   }
 }
}
int main(){
  int n,e;cin>>n>>e;vector<int>g[n+1];
  for(int i=0;i<e;i++){
    int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);
  }
  for(int i=1;i<=n;i++){sort(g[i].begin(),g[i].end());}
  bool visit[n+1];memset(visit,false,sizeof(visit));
  vector<int>v;
  dfs(1,g,visit,v);
 // for(auto&i:v){cout<<i<<" ";}
}