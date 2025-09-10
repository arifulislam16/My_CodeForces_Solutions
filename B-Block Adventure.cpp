#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
bool chk(ll arr[],ll n,ll m,ll k){
  for(ll i=0;i<n;){
    if(i==n-1){return true;}
    if(arr[i]>=arr[i+1]){
      int di=abs(arr[i]-arr[i+1]);
      m+=di;
      //if(arr[i]>=k)
      arr[i]-=di;
      if(arr[i]>=k){m+=k;}
      else{m+=arr[i];}
    }
    else{
      int di=arr[i+1]-arr[i];
      if(di>=k){
        int need=di-k;m-=need;
        if(m<0){return false;}
      }
      else{
        if(arr[i]-(k-di)<0){m+=arr[i];}
        else{m+=k-di;}
        //m+=k-di;
      }
    }
    i++;
  }
  return true;
}
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    ll n,m,k;cin>>n>>m>>k;
    ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
    if(chk(arr,n,m,k)){cout<<"YES\n";}
    else{cout<<"NO\n";}
    }
  return 0;
}