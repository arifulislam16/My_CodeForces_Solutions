#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;set<ll>s;
  for(ll i=1;i*i<=n;i++){
    if(n%i==0){s.insert(n/i);s.insert(i);}
  }
  cout<<s.size();
  return 0;
}
