#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;int cnt=0;
  int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int res[n];res[0]=arr[0];
  for(int i=0;i<n-1;i++){
    if(arr[i]+arr[i+1]>=k){
      continue;
    }
    else{
      int r=abs(k-(arr[i]+arr[i+1]));
      arr[i+1]+=r;cnt+=r;
    }
  }  
  cout<<cnt<<"\n";
  for(int i=0;i<n;i++){cout<<arr[i]<<" ";}
  return 0;
}