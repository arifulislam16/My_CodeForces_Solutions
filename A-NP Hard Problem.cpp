#include<bits/stdc++.h>
using namespace std;
#define pb push_back
bool dfs(int u,vector<int>g[],bool visit[],int color[],
int par[],int col){
    visit[u]=true;color[u]=col;
    for(auto &v:g[u]){
      if(!visit[v]){
        par[v]=u;
        if(dfs(v,g,visit,color,par,1-col)){return true;}
      }
    else if(v!=par[u]){
      if(color[u]==color[v]){return true;}
    }
    }
  return false;
}
int main(){
  int n,m;cin>>n>>m;
  bool ingraph[n+1];memset(ingraph,false,sizeof(ingraph));
  vector<int>g[n+1];
  for(int i=0;i<m;i++){
    int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);
    ingraph[u]=ingraph[v]=true;
  }
  int color[n+1];
  bool visit[n+1];memset(visit,false,sizeof(visit));
  bool ok=true;int par[n+1];
  for(int i=1;i<=n;i++){
    if(!visit[i]&&ingraph[i]){
      par[i]=i;int col=0;
      if(dfs(i,g,visit,color,par,col)){ok=false;break;}
    }
  }
  if(ok){
    int b=0,w=0;vector<int>black,white;
    for(int i=1;i<=n;i++){
      if(!ingraph[i]){continue;}
      if(color[i]==0){white.pb(i);}
      else{black.pb(i);}
    }
    cout<<black.size()<<'\n';
    for(auto &i:black){cout<<i<<" ";}
    cout<<'\n'<<white.size()<<'\n';
    for(auto &i:white){cout<<i<<" ";}
  }
  else{cout<<-1;}
}