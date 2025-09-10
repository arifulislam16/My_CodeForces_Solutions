#include<bits/stdc++.h>
using namespace std;
int cnt(int arr[],int n,int val,int type){
  if(type==1){
    int b=0,e=n-1;
    while(b<=e){
      int mid=b+(e-b)/2;
      if(arr[mid]>=val){e=mid-1;}
      else{b=mid+1;}
    }
    return b;
  }
  else{
    int b=0,e=n-1;
    while(b<=e){
      int mid=b+(e-b)/2;
      if(arr[mid]<=val){b=mid+1;}
      else{e=mid-1;}
    }
    return b;
  }
}
int main(){
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int q;cin>>q;
  sort(arr,arr+n);
  while(q--){
    int l,r;cin>>l>>r;
    int lq=cnt(arr,n,l,1);
    int rq=cnt(arr,n,r,2);
    cout<<rq-lq<<" ";
  }
}