#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //plates
 //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,k;cin>>n>>k;ll sum=INT_MIN;
  for(ll  i=0;i<n;i++){
    ll f,t;cin>>f>>t;
    if(t>k){sum=max(sum,f-(t-k));}
    else{sum=max(sum,f);}
  }
  cout<<sum;
  return 0;
}