#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll getmin(int a,int b){
  if(a<b){return a;}
  return b;
}
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;ll arr[n];
    for(int i=0;i<n;i++){cin>>arr[i];}
    int m=INT_MAX;
    for(int i=0;i<n;i++){m=getmin(m,arr[i]);}
    ll sum=0;
    for(int i=0;i<n;i++){sum+=arr[i]-m;}
    cout<<sum<<'\n';
  }
}