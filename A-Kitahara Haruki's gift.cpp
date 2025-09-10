#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int dp[20001][101];
bool knp(int sum,int i,int n,int arr[],int T){
  if(i==n){return false;}
  if(sum==T){return true;}
  if(dp[sum][i]!=-1){return dp[sum][i];}
  else if(sum+arr[i]>T){
    return dp[sum][i]=knp(sum,i+1,n,arr,T);
  }
  else{
    return dp[sum][i]=knp(sum+arr[i],i+1,n,arr,T)||knp(
      sum,i+1,n,arr,T);
  }
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n],pre[n],suff[n];
  int sum=0;memset(dp,-1,sizeof(dp));
  for(int i=0;i<n;i++){cin>>arr[i];sum+=arr[i];}
    if(sum&1){cout<<"NO";}
  else{
    int T=sum/2;
    if(knp(0,0,n,arr,T)){cout<<"YES";}
    else{cout<<"NO";}
  }
}