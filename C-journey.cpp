#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void cnt(int u,vector<int>g[],int par,int len,double p,double &ans){
  int child=0;
  for(auto&i:g[u]){
    if(i!=par){child+=1;}
  }
  for(auto&v:g[u]){
    if(v!=par){
      cnt(v,g,u,len+1,(double)p/child,ans);
    }
  }
  if(child==0){
    ans+=len*p;
  }
  return;
}
int main(){
  int n;cin>>n;vector<int>g[n+10];
  for(int i=0;i<n-1;i++){
    int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);
  }
  double ans=0.0;
  cnt(1,g,-1,0,1.0,ans);
  cout<<fixed<<setprecision(7)<<ans;
}