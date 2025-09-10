#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];
  for(ll i=0;i<n;i++){cin>>arr[i];}
  ll cost=abs(arr[0]);
  for(ll i=1;i<n;i++){
    cost+=abs(arr[i]-arr[i-1]);
  }
  cout<<cost;
  return 0;
}