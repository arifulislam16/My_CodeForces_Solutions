#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];
  for(ll i=0;i<n;i++){cin>>arr[i];}
    sort(arr,arr+n);
  ll suf[n];suf[n-1]=arr[n-1];

  for(ll i=n-2;i>=0;i--){
  suf[i]=suf[i+1]+arr[i];
  }
  ll res=suf[0];
  for(ll i=0;i<n-1;i++){
    res+=arr[i]+suf[i+1];
  }
  cout<<res;
  return 0;

}