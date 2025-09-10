#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int di=arr[1]-arr[0];
  if(n==2){
    if(di<0){cout<<arr[1]+di;}
    else{cout<<arr[1]+di;}
    return 0;
  }
  else{
    bool flag=true;
    for(int i=1;i<n-1;i++){
      if(abs(arr[i]-arr[i+1])!=abs(di)){flag=false;break;}
    }
    if(flag){
      if(di<0){cout<<arr[n-1]+di;}
      else{cout<<arr[n-1]+di;}
      return 0;
    }
    else{cout<<arr[n-1];}
  }
}