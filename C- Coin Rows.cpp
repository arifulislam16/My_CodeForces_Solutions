#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int upre[n],downpre[n],upsuf[n],downsuf[n];
    int arr[2][n];
    for(int i=0;i<2;i++){
      for(int j=0;j<n;j++){cin>>arr[i][j];}
    }
   upre[0]=arr[0][0],downpre[0]=arr[1][0];
   for(int i=1;i<n;i++){
    upre[i]=upre[i-1]+arr[0][i];
    downpre[i]=downpre[i-1]+arr[1][i];
  }
   upsuf[n-1]=arr[0][n-1];downsuf[n-1]=arr[1][n-1];
   for(int i=n-2;i>=0;i--){
    upsuf[i]=upsuf[i+1]+arr[0][i];
    downsuf[i]=downsuf[i+1]+arr[1][i];
   }
   int d=1e9,ans=1e9;
   for(int i=n-1;i>=0;i--){
    int up=(i+1<n)?upsuf[i+1]:0;
    int down=(i-1>=0)?downpre[i-1]:0;
    int alic=upre[i]+downsuf[i];
    ans=min(ans,max(up,down));
    //cout<<"d is -> "<<abs(alic-(up+down))<<", alic-> "<<alic<<"-> bob== "<<max(up,down)<<"\n";
   }
   cout<<ans<<"\n";
  }
}