#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    x=x*x;n=n>>1;
  }
  return res;
}
int main(int argc, char const *argv[])
{ //3 to go
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,ab;cin>>n>>ab;int a[n];
  for(ll i=0;i<n;i++){cin>>a[i];}
    ll m,bb;cin>>m>>bb;int b[m];
  for(ll i=0;i<m;i++){cin>>b[i];}
  ll suma=0,sumb=0;
  for(ll i=0,j=n-1;i<n;i++,j--){
    suma+=power(ab,j)*a[i];
   }
  for(ll i=0,j=m-1;i<m;i++,j--){
      sumb+=power(bb,j)*b[i];
  }
  //cout<<suma<<" "<<sumb;
  if(suma<sumb){cout<<"<";}
  else if(suma>sumb){cout<<">";}
  else{cout<<"=";}
  return 0;
}