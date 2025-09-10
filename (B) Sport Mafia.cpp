#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,k;cin>>n>>k;
  ll dn=9+8*(n+k),d1;
  d1=sqrt(dn);
  ll r1=(-3+d1)/(2);ll r2=(-3-d1)/2;
  ll res=max(r1,r2);
  cout<<n-res;

  return 0;
}