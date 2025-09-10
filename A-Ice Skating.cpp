// 2
// 2 1
// 1 2
#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void dfs(int u,vector<int>g[],bool visit[]){
  visit[u]=true;
  for(auto&v:g[u]){
    if(!visit[v]){
      dfs(v,g,visit);
    }
  }
  return;
}
int main(){
  int n;cin>>n;pair<int,int>p[n];
  for(int i=0;i<n;i++){
    cin>>p[i].first>>p[i].second;
  }
  vector<int>g[n+10];bool visit[n+1];
  memset(visit,false,sizeof(visit));
  for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
      if(p[i].first==p[j].first || p[i].second==p[j].second){
        g[i].pb(j);
        g[j].pb(i);
      }
    }
  }
  int cnt=0;
  for(int i=0;i<n;i++){
    if(!visit[i]){
      cnt+=1;
      dfs(i,g,visit);
    }
  }
  cout<<cnt-1;
}