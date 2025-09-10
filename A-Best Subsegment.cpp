#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n],dp[n];
  for(ll i=0;i<n;i++){cin>>arr[i];}
  ll m=-1;for(ll i=0;i<n;i++){m=max(m,arr[i]);}
  (arr[0]==m)?dp[0]=1:dp[0]=0;
  for(ll i=1;i<n;i++){
    if(arr[i]==m){
      if(arr[i-1]==m){dp[i]=dp[i-1]+1;}
      else{dp[i]=1;}
    }
    else{dp[i]=0;}
  }
  cout<<*max_element(dp,dp+n);
  return 0;
}