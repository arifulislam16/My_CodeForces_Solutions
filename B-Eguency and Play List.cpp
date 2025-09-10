#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
ll getbi(ll b,ll e,std::vector<pair<ll,ll>>&v,ll val){
  while(b<=e){
    ll mi=b+(e-b)/2;
    ll l=v[mi].first,r=v[mi].second;
    if(val>=l&&val<=r){return mi+1;}
    else if(val>r){b=mi+1;}
    else{e=mi-1;}
  }
  return b+1;
}
int   main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll  n,m;cin>>n>>m;std::vector<pair<ll ,ll >>v;
  ll  l=1;
  for(ll  i=0;i<n;i++){
    ll  c,t;cin>>c>>t;
    v.pb({l,c*t+l-1});l=c*t+l;
  }
  
  while(m--){
    ll  val;cin>>val;
    cout<<getbi(0,v.size()-1,v,val)<<'\n';
  }
  return 0;
}
