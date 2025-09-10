#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{ //3 to go
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];
  for(ll i=0;i<n;i++){cin>>arr[i];}
    sort(arr,arr+n);
  map<ll,ll>mp;
  for(ll i=0;i<n-1;i++){
    mp[abs(arr[i]-arr[i+1])]++;
  }
  ll min=INT_MAX,cnt=0;
  for(auto i:mp){
    if(min>i.first){
      min=i.first;cnt=max(cnt,i.second);
    }
  }
  cout<<min<<" "<<cnt;
  return 0;
}