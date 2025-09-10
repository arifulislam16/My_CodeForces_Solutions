#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll pre[n+1],suf[n+2];
  ll arr[n+1];for(int i=1;i<=n;i++){cin>>arr[i];}arr[0]=0;
  pre[0]=0;suf[n+1]=0;
  ll total=0;
  for(int i=1;i<=n;i++){total+=arr[i];}
  for(ll i=1;i<=n;i++){pre[i]=pre[i-1]+arr[i];}
  for(ll i=n;i>=1;i--){suf[i]=suf[i+1]+arr[i];}
  // for(int i=1;i<=n;i++){cout<<pre[i]<<" ";}cout<<'\n';
  //   for(int i=1;i<=n;i++){cout<<suf[i]<<" ";}cout<<'\n';
  int cnt=0;
  for(ll i=1;i<n;i++){
    if(pre[i]==(total-pre[i])){cnt++;}
  }
  cout<<cnt;
  return 0;
}
