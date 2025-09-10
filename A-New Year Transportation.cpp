#include<bits/stdc++.h>
using namespace std;
#define pb push_back
bool dfs(int u,vector<int>g[],bool visit[],int t){
  visit[u]=true;
  if(u==t){return true;}
  for(auto &v:g[u]){
    if(!visit[v]){
      if(dfs(v,g,visit,t)){return true;}
    }
  }
  return false;
}
int main(){
  int n,t;cin>>n>>t;int arr[n+1];
  vector<int>g[n+1];
  for(int i=1;i<=n-1;i++){cin>>arr[i];}
  for(int i=1;i<=n-1;i++){
    int u=i,v=i+arr[i];
    if(v<=n){g[u].pb(v);}
  }
  bool visit[n+1];memset(visit,false,sizeof(visit));
  (dfs(1,g,visit,t))?cout<<"YES":cout<<"NO";
}