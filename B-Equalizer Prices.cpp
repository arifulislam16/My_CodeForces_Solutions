#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    ll n,k;cin>>n>>k;
    ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
    sort(arr,arr+n);
    ll res=arr[0]+k;
    ll l=arr[n-1]-k,r=arr[n-1]+k;
    if(res>=l&&res<=r){cout<<res<<"\n";}
    else{cout<<-1<<"\n";}
  } 
return 0;
}