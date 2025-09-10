#include<bits/stdc++.h>
using namespace std;
int  ok(int arr[],int n,int val){
  int b=0,e=n-1;
  while(b<=e){
    int mid=b+(e-b)/2;
    if(arr[mid]>=val){e=mid-1;}
    else{b=mid+1;}
  }
  return b+1;
}
int main(){
  int n,k;cin>>n>>k;int arr[n];
  for(int i=0;i<n;i++){cin>>arr[i];}
  while(k--){
    int val;cin>>val;
    cout<<ok(arr,n,val)<<'\n';
  }
}