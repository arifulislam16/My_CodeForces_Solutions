#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];
  for(ll i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n);
  ll di=abs(arr[0]-arr[n-1]);
  ll cnt1=0,cn2=0;
  for(int i=0;i<n;i++){
    if(arr[i]==arr[0]){cnt1++;}
    else if(arr[i]==arr[n-1]){cn2++;}
  }
 // int dp[20000][2];
  if(arr[0]==arr[n-1]){
   //c(n,r)=c(n-1,r)+c(n-1,r-1);
    ll sum=0;n-=1;
    sum+=(n*(n+1))/2;
    cout<<di<<" "<<sum;
  }
  else{
    cout<<di<<" "<<cn2*cnt1;
  }
  return 0;
}