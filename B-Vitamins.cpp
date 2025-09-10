#include<bits/stdc++.h>
using namespace std;
int dp[10001][2][2][2];
int cnt(int i,int a,int b,int c,int n,pair<int,string>p[]){
  if(i==n){
    if(a==1&&b==1&&c==1){return 0;}
    return 1e9;
  }
  else if(dp[i][a][b][c]!=-1){return dp[i][a][b][c];}
  if(a==1&&b==1&&c==1){return 0;}
  int ans=cnt(i+1,a,b,c,n,p);
  int ta=a,tb=b,tc=c;
  string s=p[i].second;
  for(int j=0;j<s.size();j++){
    if(s[j]=='A'){ta=1;}
    if(s[j]=='B'){tb=1;}
    if(s[j]=='C'){tc=1;}
  }
  return dp[i][a][b][c]=min(ans,cnt(i+1,ta,tb,tc,n,p)+p[i].first);
}
int main(){
  int n;cin>>n;pair<int,string>p[n];
  for(int i=0;i<n;i++){cin>>p[i].first>>p[i].second;}
  memset(dp,-1,sizeof(dp));
  int ans=cnt(0,0,0,0,n,p);
  if(ans>=1e9){cout<<-1;}
  else{cout<<ans;}
}