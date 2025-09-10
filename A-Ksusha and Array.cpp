#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  ll re=arr[0];
  for(ll i=1;i<n;i++){
    re=__gcd(arr[i],re);
  }
  bool flag=false;
  for(int i=0;i<n;i++){
    if(arr[i]==re){cout<<re;return 0;}
  }
  cout<<-1;
  return 0;
}