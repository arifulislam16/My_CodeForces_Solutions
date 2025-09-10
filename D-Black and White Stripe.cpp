#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(){
  //cout<<"Ready\n";
  int t;cin>>t;
  while(t--){
    int n,k;cin>>n>>k;int dp[n+1];memset(dp,0,sizeof(dp));
    string s;cin>>s;
     (s[0]=='B')?dp[0]=1:dp[0]=0;
     for(int i=1;i<s.size();i++){
      if(s[i]=='B'){dp[i]=dp[i-1]+1;}
      else{dp[i]=dp[i-1];}
     }
     //for(int i=0;i<n;i++){cout<<dp[i]<<" ";}cout<<"\n";
     int ans=-1e9;
  /// cout<<'\n';
     for(int i=0;i<=n-k;i++){
      int r=dp[i+k-1];
      int l=0;
      if(i-1>=0){l=dp[i-1];}
      //cout<<r<<" "<<l<<"\n";
      ans=max(ans,r-l);
     }
     if(ans<k){cout<<k-ans<<"\n";}
     else{cout<<0<<"\n";}
  }
  
}