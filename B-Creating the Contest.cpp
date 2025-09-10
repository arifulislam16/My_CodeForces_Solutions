#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  ll dp[n];dp[n-1]=1;
  for(ll i=n-2;i>=0;i--){
    if(arr[i]<arr[i+1]&&arr[i+1]<=arr[i]*2){
      dp[i]=dp[i+1]+1;
    }
    else{dp[i]=1;}
  }
  cout<<*max_element(dp,dp+n);
  return 0;
}