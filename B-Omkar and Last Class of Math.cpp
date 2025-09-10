#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool comp(pair<int,pair<int,int>>&a,
pair<int,pair<int,int>>&b){
  return a.first<b.first;
}
int main(){
  int t;cin>>t;
  while(t--){
    ll n;cin>>n;
    if(n&1){
      set<ll>di ;
      for(ll i=2;i*i<=n;i++){
        if(n%i==0){di.insert(i);di.insert(n/i);}
      }
      ll a=1,b=n-1,l=n*n;
      //for(auto k:di){cout<<k<<" ";}cout<<'\n';
      for(auto j:di){
        ll lcm=(j/__gcd(j,n-j))*(n-j);
        if(lcm<l){
          l=lcm;a=j,b=n-j;
        }
      }
      cout<<a<<" "<<b<<'\n';
    }
    else{
      cout<<n/2<<" "<<n/2<<'\n';
    }
  }
  
}