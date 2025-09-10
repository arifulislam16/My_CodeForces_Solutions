#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,k;cin>>n>>k;
  ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  ll mele=*min_element(arr,arr+n);
  ll sum=0;
  for(ll i=0;i<n;i++){
    ll di=abs(arr[i]-mele);
    if(di%k==0){sum+=di;}
    else{cout<<-1;return 0;}
  }
  cout<<sum/k;
  return 0;
}