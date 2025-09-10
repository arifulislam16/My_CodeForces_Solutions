#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll x,y,a,b;cin>>x>>y>>a>>b;
  ll lcm=(x/__gcd(x,y))*y;

  ll l=(a-1)/lcm,r=(b)/lcm;
  cout<<r-l;
  return 0;
}
