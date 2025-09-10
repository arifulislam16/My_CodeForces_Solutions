#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  std::vector<ll>v;ll res=0;
  for(ll i=0;i<=8;i++){
    v.push_back(res*10+1);res=res*10+1;
  }
  //for(auto i:v){cout<<i<<" ";}
  std::vector<ll>b=v;
  for(ll i=2;i<=9;i++){
    for(ll j=0;j<v.size();j++){
      b.push_back(v[j]*i);
    }
  }
  //for(auto i:b){cout<<i<<" ";}
  sort(b.begin(),b.end());
  ll t;cin>>t;
  while(t--){
    ll n;cin>>n;
    ll cnt=0;for(ll i=0;i<b.size();i++){if(b[i]<=n){cnt++;}else{break;}}
    cout<<cnt<<"\n";
  }
  return 0;
}