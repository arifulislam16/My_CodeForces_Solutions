#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void dfs(int u,vector<int>g[],bool visit[],vector<int>&vec){
  visit[u]=true;vec.pb(u);
  for(auto&v:g[u]){
    if(!visit[v]){
      dfs(v,g,visit,vec);
    }
  }
  return;
}
bool solve(int n,vector<int>g[],bool visit[],int deg[]){
  for(int i=1;i<=n;i++){
    if(!visit[i]){
      vector<int>v;
      dfs(i,g,visit,v);
      if(v.size()>2){
        for(auto&j:v){
          if(deg[j]!=(v.size())-1){return false;}
        }
      }
    }
  }
  return true;
}
int main(){
  int n,e;cin>>n>>e;vector<int>g[n+1];
  int deg[n+1];memset(deg,0,sizeof(deg));
  for(int i=0;i<e;i++){
    int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);
    deg[u]+=1;deg[v]+=1;
  }
  bool visit[n+1];memset(visit,false,sizeof(visit));
  int ans=solve(n,g,visit,deg);
  (ans)?cout<<"Yes":cout<<"No";
}