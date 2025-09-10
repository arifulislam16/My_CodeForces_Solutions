#include<bits/stdc++.h>
using namespace std;
int dp[100001];
int cnt(int i,int n,int arr[]){
  if(i>n){return 0;}
  else if(dp[i]!=-1){return dp[i];}
  int ans=0;
  for(int j=i+i;j<=n;j+=i){
    if(arr[j]>arr[i]){ans=max(ans,cnt(j,n,arr)+1);}
  }
  return dp[i]=ans;
}
int main(){
  //cout<<"Ready\n";
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n+1];
    for(int i=1;i<=n;i++){cin>>arr[i];}
      memset(dp,-1,sizeof(dp));
    int ans=0;
    for(int i=1;i<=n;i++){
      ans=max(ans,cnt(i,n,arr)+1);
    }
    cout<<ans<<'\n';
  }
}