#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll bin(ll b,ll e,ll val,ll arr[]){
  while(b<=e){
    ll mid=b+(e-b)/2;
    if(arr[mid]<=val){b=mid+1;}
    else{e=mid-1;}
  }
  return b;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];
  for(ll i=0;i<n;i++){cin>>arr[i];}
    ll t;cin>>t;
  sort(arr,arr+n);
  while(t--){
    ll val;cin>>val;
    cout<<bin(0,n-1,val,arr)<<"\n";
  }
  return 0;
}