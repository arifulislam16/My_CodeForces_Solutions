#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int mat[201][201];
ll getmax(ll a,ll b){
  if(a>b){return a;}
  return b;
}
ll cnt(int i,int j,int n,int m){
  int ti=i-1,tj=j+1;ll ans=0;
  while(ti>=0&&ti<n&&tj>=0&&tj<m){ans+=mat[ti][tj];ti--,tj++;}
  ti=i-1,tj=j-1;
  while(ti>=0&&ti<n&&tj>=0&&tj<m){ans+=mat[ti][tj];ti--,tj--;}
  ti=i+1,tj=j-1;
  while(ti>=0&&ti<n&&tj>=0&&tj<m){ans+=mat[ti][tj];ti+=1,tj--;}
  ti=i+1,tj=j+1;
  while(ti>=0&&ti<n&&tj>=0&&tj<m){ans+=mat[ti][tj];ti+=1,tj+=1;}
  return ans+mat[i][j];      
}
int main(){
 // cout<<"ready\n";
  int tc;cin>>tc;
  while(tc--){
    int n,m;cin>>n>>m;
    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){cin>>mat[i][j];}
    }
    ll ans=0;
    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
        ans=getmax(ans,cnt(i,j,n,m));
      }
    }
    cout<<ans<<'\n';
  }
}