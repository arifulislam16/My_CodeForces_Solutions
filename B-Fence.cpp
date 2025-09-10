#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll bin(ll b,ll e,ll val,ll arr[]){
  while(b<=e){
    ll mid=b+(e-b)/2;
    if(arr[mid]<=val){b=mid+1;}
    else{e=mid-1;}
  }
  return b;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;
  int arr[n],pre[n];for(int i=0;i<n;i++){cin>>arr[i];}
  pre[0]=arr[0];
  for(int i=1;i<n;i++){pre[i]=pre[i-1]+arr[i];}
    int m=pre[k-1],in=0;
  for(int i=1;i<=n-k;i++){
    if(pre[i+k-1]-pre[i-1]<m){
      m=pre[i+k-1]-pre[i-1];in=i;
    }
  }cout<<in+1;
}