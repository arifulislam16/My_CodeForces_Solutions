#include<bits/stdc++.h>
using namespace std;
int getpos(int ar[],int n,int val){
  int b=0,e=n-1;
  while(b<=e){
    int mid=b+(e-b)/2;
    if(ar[mid]>val){
      e=mid-1;
    }
    else{
      b=mid+1;
    }
  }
  return n-b;
}
int main(){
  int n;cin>>n;int arr[n],brr[n];
  for(int i=0;i<n;i++){cin>>arr[i];brr[i]=arr[i];}
  sort(arr,arr+n);
  for(int i=0;i<n;i++){
    cout<<getpos(arr,n,brr[i])+1<<" ";
  }
}