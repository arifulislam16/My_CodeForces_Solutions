#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll dp[100001][3];
ll cnt(int i,int n,int arr[],int brr[],int j){
  if(i>=n){return 0;}
  else if(dp[i][j]!=-1){return dp[i][j];}
  if(j==0){

    // 1 -> arr,  2=brr
    ll ans1=cnt(i+1,n,arr,brr,1)+arr[i];
    ll ans2=cnt(i+1,n,arr,brr,2)+brr[i];
    return dp[i][j]=max(ans1,ans2);
  }
  else if(j==1){
    ll ans1=cnt(i+1,n,arr,brr,2)+brr[i];
    ll ans2=cnt(i+1,n,arr,brr,j);
    return dp[i][j]=max(ans1,ans2);
  }
  else{
    ll ans1=cnt(i+1,n,arr,brr,1)+arr[i];
    ll ans2=cnt(i+1,n,arr,brr,j);
    return dp[i][j]=max(ans1,ans2);
  }
}
int main(){
 // cout<<"Ready\n";
  int n;cin>>n;int arr[n],brr[n];
  for(int i=0;i<n;i++){cin>>arr[i];}
    for(int j=0;j<n;j++){cin>>brr[j];}
      memset(dp,-1,sizeof(dp));
    cout<<cnt(0,n,arr,brr,0);
}