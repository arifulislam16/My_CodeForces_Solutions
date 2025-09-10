#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define pf push_front
typedef long long ll;
bool comp(pair<ll,ll>&a,pair<ll,ll>&b){
  return abs(a.first-a.second)>abs(b.first-b.second);
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll t;cin>>t;
  while(t--){
    ll L,v,l,r;cin>>L>>v>>l>>r;
    ll total=L/v;
    ll rt=r/v,lt=(l-1)/v;
    cout<<total-(rt-lt)<<"\n";
  }
  return 0;
  
}