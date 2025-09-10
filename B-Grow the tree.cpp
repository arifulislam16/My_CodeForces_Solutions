#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(ll a,ll b){
  return a>b;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n,comp);
  ll r1=0,r2=0;
  if(n&1){
    for(ll i=0;i<(n/2)+1;i++){
      r1+=arr[i];
    }
    for(ll i=(n/2)+1;i<n;i++){r2+=arr[i];}
  }
  else{
    for(ll i=0;i<n/2;i++){r1+=arr[i];}
      for(ll i=n/2;i<n;i++){r2+=arr[i];}
  }  
cout<<(r1*r1)+(r2*r2);
  return 0;
}