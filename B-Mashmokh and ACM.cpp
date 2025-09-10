#include<bits/stdc++.h>
using namespace std;
int dp[2001][2001];
const int mod=1e9+7;
int cnt(int i,int j,int n){
  if(j==0){return 1;
  }
  else if(dp[i][j]!=-1){return dp[i][j];}
  int ans=0;
  for(int k=i;k<=n;k+=i){
    if(k%i==0){
      ans=(ans%mod+cnt(k,j-1,n)%mod)%mod;
    }
  }
  return dp[i][j]=ans;
}
int main(){
  int n,k;cin>>n>>k;memset(dp,-1,sizeof(dp));
  int ans=0;
  for(int i=1;i<=n;i++){
    ans=(ans%mod+cnt(i,k-1,n)%mod)%mod;
  }
  cout<<ans;
}