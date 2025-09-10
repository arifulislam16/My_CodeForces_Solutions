#include<bits/stdc++.h>
using namespace std;
int dp[201][300001];
int cnt(int i,int sum,int n,int m,int arr[],int brr[]){
  if(i==n){return sum;}
  else if(dp[i][sum]!=-1){return dp[i][sum];}
  int ans=1e9;
  for(int j=0;j<m;j++){
    ans=min(ans,cnt(i+1,sum|(arr[i]&brr[j]),n,m,arr,brr));
  }
  return dp[i][sum]=ans;
}
int main(){
  int n,m;cin>>n>>m;int arr[n],brr[m];
  for(int i=0;i<n;i++){cin>>arr[i];}
  for(int i=0;i<m;i++){cin>>brr[i];}
  memset(dp,-1,sizeof(dp));
  cout<<cnt(0,0,n,m,arr,brr);
}