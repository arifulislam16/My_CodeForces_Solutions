#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
void dfs(int u,vector<int>g[],bool visit[],int color[],
vector<int>&black,vector<int>&white){
  visit[u]=true;if(color[u]==1){
    black.pb(u);
  }
  else {white.pb(u);}
  for(auto&v:g[u]){
    if(!visit[v]){
      color[v]=1-color[u];
      dfs(v,g,visit,color,black,white);
    }
  }
}
int main(){
  int n;cin>>n;vector<int>g[n+1];
  set<int>st[n+1];int sor=-1;
  for(int i=0;i<n-1;i++){
    int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);
    st[u].insert(v);st[v].insert(u);
    sor=max(sor,max(u,v));
  }
  vector<int>black,white;
  bool visit[n+1];memset(visit,false,sizeof(visit));
  int color[n+1];
  color[sor]=1;//black=1, white=0;
  dfs(sor,g,visit,color,black,white);
  //cout<<"black -> ";
  //for(auto&i:black){cout<<i<<" ";}cout<<'\n';
  //cout<<"wwhite -> ";
  //for(auto&i:white){cout<<i<<" ";}cout<<'\n';
    ll ans=0;
  for(int &i:white){
    ans+=(black.size()-g[i].size());
  } 
  cout<<ans;
}