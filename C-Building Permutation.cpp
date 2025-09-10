#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n);ll res=0;
  for(ll i=0;i<n;i++){
    res+=abs(arr[i]-(i+1));
  }
  cout<<res;
  return 0;
}