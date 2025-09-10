#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    n>>=1;x=x*x;
  }
  return res;
}
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    ll n;cin>>n;ll s=n*2;ll arr[s];for(ll i=0;i<s;i++){cin>>arr[i];}
    int m=INT_MAX,j=0;
    sort(arr,arr+s);
    cout<<abs(arr[(s+1)/2]-arr[(s-1)/2])<<"\n";
  
  //  cout<<m<<"\n";
  }
  return 0;
}