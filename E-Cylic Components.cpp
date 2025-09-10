#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void dfs(int u,vector<int>g[],bool visit[],vector<int>&v){
  visit[u]=true;v.pb(u);
  for(auto&next:g[u]){
    if(!visit[next]){
      dfs(next,g,visit,v);
    }
  }
  return;
}
int main(){
  int n,e;cin>>n>>e;int deg[n+1];vector<int>g[n+1];
  for(int i=0;i<=n;i++){deg[i]=0;}
  for(int i=0;i<e;i++){
    int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);
    deg[u]+=1;deg[v]+=1;
  }
  int ans=0;
  bool visit[n+1];memset(visit,false,sizeof(visit));
  for(int i=1;i<=n;i++){
    if(!visit[i]){
      vector<int>v;
      dfs(i,g,visit,v);
      if(v.size()<2){continue;}
      bool ok=true;
      for(auto&j:v){if(deg[j]!=2){ok=false;break;}}
      if(ok){ans+=1;}
      v.clear();
    }
  }
  cout<<ans;
}