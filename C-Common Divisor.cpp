#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
  int n;cin>>n;ll dp[21];dp[0]=1;
  for(int i=1;i<=20;i++){dp[i]=dp[i-1]*i; }
  ll ans=(dp[n]/dp[n/2])/dp[n/2];
  ans*=dp[(n/2)-1]; 
  ans*=dp[(n/2)-1]; 
  ans/=2; 
  cout<<ans;
}