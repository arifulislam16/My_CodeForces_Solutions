#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){cin>>arr[i];}
    int ans=0;
    int i=0;
    while(i<n){
      if(i+1<n&&arr[i]>arr[i+1]){ans+=1;i=i+2;}
      else{i+=1;}
    }
    cout<<ans<<"\n";
  }
}