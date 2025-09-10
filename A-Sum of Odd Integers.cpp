#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll t;cin>>t;
  while(t--){
    ll n ,k;cin>>n>>k;
    if(k*k>n){cout<<"NO\n";continue;}
    if(n&1 && k&1){cout<<"YES\n";}
    else if(n%2==0 && k%2==0){cout<<"YES\n";}
    else {cout<<"NO\n";}
  }
  return 0;
}