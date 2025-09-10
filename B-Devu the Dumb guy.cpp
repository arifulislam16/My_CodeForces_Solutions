#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,x;cin>>n>>x;
  ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  ll sum=0;sort(arr,arr+n);
  for(int i=0,j=x;i<n;i++,j--){
    if(j<=0){sum+=arr[i];}
    else{
    sum+=arr[i]*j;
  }
  }
  cout<<sum;
  return 0;
}