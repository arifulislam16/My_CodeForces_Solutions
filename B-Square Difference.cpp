#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res=res*x;}
    x=x*x;n=n>>1;
  }
  return res;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll t;cin>>t;
  while(t--){
    ll a,b;cin>>a>>b;
    ll d1=a+b,d2=a-b;
    if(d1>1&&d2>1){cout<<"NO\n";}
    else if(d2==0){cout<<"NO\n";}
    else if(d2==1){
      bool flag=true;
      for(ll i=2;i*i<=d1;i++){
        if(d1%i==0){flag=false;break;}
      }
      (flag)?cout<<"YES\n":cout<<"NO\n";
    }
  }
  return 0;
}