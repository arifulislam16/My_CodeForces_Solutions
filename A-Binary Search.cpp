#include<bits/stdc++.h>
using namespace std;
bool ok(int arr[],int n,int val){
  int b=0,e=n-1;
  while(b<=e){
    int mid=b+(e-b)/2;
    if(arr[mid]==val){return true;}
    if(arr[mid]>val){e=mid-1;}
    else if(arr[mid]<val){b=mid+1;}
  }
  return false;
}
int main(){
  int n,k;cin>>n>>k;int arr[n];
  for(int i=0;i<n;i++){cin>>arr[i];}
  while(k--){
    int val;cin>>val;
    if(ok(arr,n,val)){cout<<"YES\n";}
    else{cout<<"NO\n";}
  }
}