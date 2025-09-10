#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    ll n;cin>>n;ll area;ll len=4*n;
    ll arr[4*n];
    for(ll i=0;i<4*n;i++){cin>>arr[i];}
      sort(arr,arr+4*n);
    if(arr[0]==arr[1]&&arr[len-1]==arr[len-2]){
      area=arr[0]*arr[len-1];
    }
    else{cout<<"NO\n";continue;}bool flag=true;
    for(int i=2,j=len-3;i<(len/2)-1;i+=2,j-=2){
      if(arr[i]==arr[i+1]&&arr[j]==arr[j-1]){
        if(arr[i]*arr[j]==area){
          //dl
        }
        else{flag=false;break;}
      }else{flag=false;break;}
    }if(!flag){cout<<"NO\n";}else{cout<<"YES\n";}
  }
  return 0;
}