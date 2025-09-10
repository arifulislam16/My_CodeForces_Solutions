#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(){
 // cout<<"Ready\n";
  int t;cin>>t;
  while(t--){
  ll n,k;cin>>n>>k;ll arr[n];
  for(ll i=0;i<n;i++){cin>>arr[i];}
  ll ans=0;
  for(ll i=0;i<n;i++){
    ans+=(arr[i]/k);
    arr[i]=arr[i]%k;
  }
  sort(arr,arr+n);ll  i=0,j=n-1;
  while(i<j){
    if(arr[i]+arr[j]<k){i++;}
    else{
      ans+=1;i+=1,j-=1;
    }
  }
  cout<<ans<<"\n";
  } 
}