#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    n>>=1;x=x*x;
  }
  return res;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll t;cin>>t;
  while(t--){
    ll x,y,a,b;cin>>x>>y>>a>>b;
    ll sum=abs(x-y)*a;
    ll toz=min(x,y);
    ll d1=toz*2*a,d2=toz*b;
    sum+=min(d1,d2);cout<<sum<<"\n";
  
  }  
  return 0;
}