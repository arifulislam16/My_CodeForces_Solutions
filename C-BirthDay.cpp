#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];map<ll,ll>mp;
  for(ll i=0;i<n;i++){
    cin>>arr[i];mp[arr[i]]++;
  }
  set<ll,greater<ll>>s;
  for(auto i:mp){s.insert(i.first);}
  deque<ll>dq;ll mx=*(s.begin());s.erase(s.begin());
  for(ll i=0;i<mp[mx];i++){dq.push_back(mx);}
    int j=0;
    while(!s.empty()){
      ll val=*(s.begin());s.erase(s.begin());
      ll fh=mp[val]/2,sh=mp[val]-fh;
      if(j&1){
        for(ll i=0;i<fh;i++){dq.push_back(val);}
          for(ll i=0;i<sh;i++){dq.push_front(val);}
      }
    else{
      for(int i=0;i<sh;i++){dq.push_back(val);}
        for(int i=0;i<fh;i++){dq.push_front(val);}
      //for(ll i=0;i<fh;i++){dq.push_back(val);}
        //for(ll j=0;j<sh;j++){dq.push_front(val);}
    }
  j++;
    }
  for(auto i:dq){cout<<i<<" ";}
}
