#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    ll n,k;cin>>n>>k;
    ll near=ceil(((double)n)/(double)k);
    ll di=near*k;
    ll val=di-(n);
    ll val1=ceil((double)val/(double)n);
    cout<<val1+1<<"\n";
  }
  return 0;
}