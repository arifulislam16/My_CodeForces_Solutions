#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool issorted(ll arr[],ll n){
  for(ll i=0;i<n-1;i++){
    if(arr[i]>arr[i+1]){return false;}
  }
  return true;
}
int main(){
  int t;cin>>t;
  while(t--){
    ll mn=INT_MAX;
    ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];
      mn=min(mn,arr[i]);
    }
    if(issorted(arr,n)){cout<<"YES\n";continue;}
    vector<pair<ll,ll>>di,nodi;
    vector<int>pos,val;
    for(int i=0;i<n;i++){
      if(arr[i]%mn==0){pos.pb(i),val.pb(arr[i]);}
      else{
        nodi.pb({i,arr[i]});
      }
    }
   sort(val.begin(),val.end());
    for(int i=0,j=0;i<n;i++){
      if(arr[i]%mn==0&&j<val.size()){arr[i]=val[j];j++;}
    }
    if(issorted(arr,n)){cout<<"YES\n";}
    else{cout<<"NO\n";}
  }
  return 0;
}