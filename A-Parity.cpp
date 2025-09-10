#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    n=n>>1;
    x=x*x;
  }
  return res;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 ll b,k;cin>>b>>k;
 ll arr[k];for(ll i=0;i<k;i++){cin>>arr[i];}
 ll n=0;
 for( ll i=1;i<=k;i++){
  n+=arr[i-1]*power(b,k-i);
 }
 if(n&1){cout<<"odd";}
 else{cout<<"even";}
 return 0;
}