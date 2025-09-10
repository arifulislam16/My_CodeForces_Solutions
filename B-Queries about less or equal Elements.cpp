#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,m;cin>>n>>m;ll arr[n],brr[m];
  for(ll i=0;i<n;i++){cin>>arr[i];}
    for(ll j=0;j<m;j++){cin>>brr[j];}
  sort(arr,arr+n);
  for(ll i=0;i<m;i++){
    int pos=upper_bound(arr,arr+n,brr[i])-arr;
    cout<<pos<<" ";
  }   
  return 0;
}