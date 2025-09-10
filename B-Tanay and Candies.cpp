#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n+1];for(ll i=1;i<=n;i++){cin>>arr[i];}
  arr[0]=0;
  ll po[n+1],pe[n+1],so[n+2],se[n+2];po[0]=0,pe[0]=0;
  po[1]=arr[1],pe[1]=0;if(n&1){so[n]=arr[n],se[n]=0;}
  else{so[n]=0,se[n]=arr[n];}
  for(int i=2;i<=n;i++){
    if(i&1){po[i]=po[i-1]+arr[i];pe[i]=pe[i-1];}
    else{
      pe[i]=pe[i-1]+arr[i],po[i]=po[i-1];
    }
  }so[n+1]=0,se[n+1]=0;
  for(int i=n-1;i>=1;i--){
    if(i&1){so[i]=so[i+1]+arr[i];se[i]=se[i+1];}
    else{
      se[i]=se[i+1]+arr[i],so[i]=so[i+1];
    }
  }se[0]=se[1],so[0]=so[1];
  int cnt=0;
  
  for(int i=1;i<=n;i++){
    ll l=po[i-1]+se[i+1],r=pe[i-1]+so[i+1];
    if(l==r){cnt++;}
  }cout<<cnt;
  return 0;
}
