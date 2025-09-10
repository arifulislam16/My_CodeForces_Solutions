#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void dfs(int u,vector<int>g[],int indeg[],vector<int>&r,
vector<vector<int>>&res,bool visit[],int k,int &ans,int cat[],int m){
  visit[u]=true;
  if(cat[u]){k+=1;if(k>m){k-=1;return;}}
  if(cat[u]==0){k=0;}
  if(indeg[u]==1&&u!=1){ans+=1;return;}
  for(auto &v:g[u]){
    if(!visit[v]){
      dfs(v,g,indeg,r,res,visit,k,ans,cat,m);
    }
  }
  
  
}
int main(){
  int n,m;cin>>n>>m;vector<int>g[n+1];
  int indeg[n+1]={0};int cat[n+1];
  for(int i=1;i<=n;i++){cin>>cat[i];}
  for(int i=0;i<n-1;i++){
    int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);
    indeg[u]++,indeg[v]++;
  }
  bool visit[n+1];memset(visit,false,sizeof(visit));
  vector<vector<int>>res;
  vector<int>r;int ans=0;
  dfs(1,g,indeg,r,res,visit,0,ans,cat,m);
  cout<<ans;
  // for(auto &i:res){
  //   for(auto &j:i){cout<<j<<" ";}
  //   cout<<'\n';
  // }
  // cout<<"\n\n";
  // int ans=0;
  // for(auto &i:res){
  //   bool ok=true;int count=0;
  //   for(auto &j:i){
  //     if(cat[j]){count+=1;if(count>m){ok=false;break;}}
  //     else{count=0;}
  //   }
  //   if(ok){ans+=1;}
  // }
  // cout<<ans;
}