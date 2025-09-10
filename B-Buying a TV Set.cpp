#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll a,b,x,y;cin>>a>>b>>x>>y;
  ll g=__gcd(x,y);
  x=x/g,y=y/g;
  ll d1=a/x,d2=b/y;
  cout<<min(d1,d2);
  return 0;
}