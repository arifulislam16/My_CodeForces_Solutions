#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;map<ll,ll>mp;
  cin>>n;
  ll a[n],b[n];for(ll i=0;i<n;i++){cin>>a[i];mp[a[i]]++;}
  for(ll i=0;i<n;i++){cin>>b[i];mp[b[i]]++;}
  ll cnt=0;
  for(ll i=0;i<n;i++){
    for(ll j=0;j<n;j++){
      ll r=a[i]^b[j];
      if(mp.find(r)!=mp.end()){cnt++;}
    }
  }
  if(cnt&1){"Koyomi";}
  else{cout<<"Karen";}

  return 0;
}