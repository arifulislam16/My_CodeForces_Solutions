#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;
  ll re[n],cap[n];for(ll i=0;i<n;i++){cin>>re[i];}
  for(ll i=0;i<n;i++){cin>>cap[i];}
  sort(cap,cap+n,comp);
  ll to=0;for(ll i=0;i<n;i++){to+=re[i];}
  if(to<=(cap[0]+cap[1])){cout<<"YES";}
  else{cout<<"NO";}
  return 0;
}