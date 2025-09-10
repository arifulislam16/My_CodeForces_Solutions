#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    n=n>>1;x=x*x;
  }
  return res;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];
  for(int i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n);
  ll i=0,j=n-1,sum=0;
  while(i<j){
    sum+=power(arr[i]+arr[j],2);
    i++,j--;
  }
  cout<<sum;
}