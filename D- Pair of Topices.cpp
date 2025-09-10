#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll getans(int arr[],int n,int val){
  int b=0,e=n-1;
  while(b<=e){
    int mid=b+(e-b)/2;
    if(arr[mid]<=val){b=mid+1;}
    else{e=mid-1;}
  }
 // cout<<val<<" _> "<<b<<'\n';
  return b;
}
// -2 -1 0 3 5 
//  0 1  2 3 4
// 0-> 2  
// 1 -> 2 
// 2 -> 2 
//3 -> 
int main(){
  int n;cin>>n;int arr[n],brr[n];
  for(int i=0;i<n;i++){cin>>arr[i];}
  for(int j=0;j<n;j++){cin>>brr[j];}
  int c[n];
  for(int i=0;i<n;i++){c[i]=arr[i]-brr[i];}
 sort(c,c+n);
  //for(int i=0;i<n;i++){cout<<c[i]<<" ";}cout<<'\n';
  ll ans=0;
  for(int i=0;i<n-1;i++){
    int tmp=getans(c,n,0-(c[i]));
    if(tmp<=i){tmp=i+1;}
    ans+=n-tmp;
  }
  cout<<ans;
}