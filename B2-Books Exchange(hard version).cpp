#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void cnt(int u,vector<int>g[],int h,bool visit[],int dp[],int &mh){
  visit[u]=true;mh=max(mh,h);
  for(auto&v:g[u]){
    if(!visit[v]){
      cnt(v,g,h+1,visit,dp,mh);
    }
  }
  dp[u]=max(dp[u],mh);
}
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n+1];
    for(int i=1;i<=n;i++){cin>>arr[i];}
    vector<int>g[n+1];
    for(int i=1;i<=n;i++){
      int u=i,v=arr[i];
      g[u].pb(v);
    }
    bool visit[n+1];memset(visit,false,sizeof(visit));
    int dp[n+1];memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++){
      if(!visit[i]){
        int h=1,mh=1;
        cnt(i,g,h,visit,dp,h);
         
      }
    }
    for(int i=1;i<=n;i++){cout<<dp[i]<<" ";}cout<<"\n";
  }
}