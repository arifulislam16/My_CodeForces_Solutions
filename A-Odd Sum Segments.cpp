#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool chk(ll arr[],ll n,ll i){
  int sum=0;
  for(ll j=i;j<n;j++){sum+=arr[j];}
    if(sum&1){return true;}
  return false;
}
int main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    ll n,k;cin>>n>>k;ll arr[n];
    for(ll i=0;i<n;i++){cin>>arr[i];}
    ll sum=0;std::vector<int> v;
    ll cnt=k;
    for(ll i=0;i<n;i++){
      if(cnt==1){
        if(chk(arr,n,i)){v.pb(n);cnt--;}
        break;
      }
      sum+=arr[i];
      if(sum&1){
        cnt--;v.pb(i+1);
        sum=0;
      }
    }
    if(cnt==0){cout<<"YES\n";for(auto i:v){cout<<i<<" ";}
    cout<<'\n';
  }
  else{cout<<"NO\n";}
  }
  return 0;

}