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
    int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
    sort(arr,arr+n,comp);for(int i=0;i<n;i++){cout<<arr[i]<<" ";}
    cout<<"\n";
  }
  return 0;
}