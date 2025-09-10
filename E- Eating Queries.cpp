#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(ll a,ll b){
  return a>b;
}
int getpos(ll arr[],ll val,int n){
  int b=0,e=n-1;
  while(b<=e){
    int mid=b+(e-b)/2;
    if(arr[mid]>=val){e=mid-1;}
    else{b=mid+1;}
  }
  return b;
}
int main(){
  int t;cin>>t;
  while(t--){
    int n,q;cin>>n>>q;ll arr[n];
    for(int i=0;i<n;i++){cin>>arr[i];}
    sort(arr,arr+n,comp);
    ll suff[n];suff[0]=arr[0];
    for(int i=1;i<n;i++){
      suff[i]=suff[i-1]+arr[i];
    }
    //for(int i=0;i<n;i++){cout<<suff[i]<<" ";}
   // cout<<'\n';
    while(q--){
      ll val;cin>>val;
      int pos=getpos(suff,val,n);
      if(pos<0||pos+1>n){cout<<-1;}
      else{cout<<pos+1;}
      cout<<'\n';
    }
  }
}