#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll lca(ll a,ll b){
  return (a/__gcd(a,b)*1ll)*b;
}
ll getmax(ll a,ll b){
  if(a>b){return a;}
  return b;
}
int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll ans=1e9,val1,val2;
  for(ll i=1;i*i<=n;i++){
    if(n%i==0&&lca(i,n/i)==n){
      val1=i,val2=n/i;
    }
  }
  cout<<val1<<" "<<val2;
}