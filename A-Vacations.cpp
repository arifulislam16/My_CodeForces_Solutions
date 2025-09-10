#include<bits/stdc++.h>
using namespace std;
int dp[101][4];
int cnt(int i,int j,int n,int arr[]){
  if(i==n){return 0;}
  else if(dp[i][j]!=-1){return dp[i][j];}
  int val=arr[i];
  if(val==0){
    return dp[i][j]=cnt(i+1,0,n,arr)+1;
  }
  // 0,nothing   1-.contest      2-gym
  else if(val==1){
    if(j==1){
      return dp[i][j]=cnt(i+1,0,n,arr)+1;
    }
    else{
      return dp[i][j]=cnt(i+1,1,n,arr);
    }
  }
  else if(val==2){
    if(j==2){return dp[i][j]=cnt(i+1,0,n,arr)+1;}
    else{
      return dp[i][j]=cnt(i+1,2,n,arr);
    }
  }
  else if(val==3){
    if(j==1){
      return dp[i][j]=min(cnt(i+1,0,n,arr)+1,cnt(i+1,2,n,arr));
    }
    else if(j==2){
      return dp[i][j]=min(cnt(i+1,0,n,arr)+1,cnt(i+1,1,n,arr));
    }
    else{
      return dp[i][j]=min(cnt(i+1,1,n,arr),cnt(i+1,2,n,arr));
    }
  }
}
int main(){
  int n;cin>>n;int arr[n];
  for(int i=0;i<n;i++){cin>>arr[i];}
  memset(dp,-1,sizeof(dp));
  cout<<cnt(0,0,n,arr);
}