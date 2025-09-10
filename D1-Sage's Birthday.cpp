#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n);
  std::vector<ll> v;
  ll i=0,j=n-1;
  while(i<j){
    v.push_back(arr[j]);
    v.push_back(arr[i]);
    i++,j--;
  }
  if(n&1){v.push_back(arr[i]);}
  if(n&1){cout<<n/2<<"\n";}
  else{
    cout<<(n-1)/2<<"\n";
  }
  for(auto i:v){
    cout<<i<<" ";
  }
  return 0;
}