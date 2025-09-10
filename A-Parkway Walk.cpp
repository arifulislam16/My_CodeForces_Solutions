#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(){
  //cout<<"Ready\n";
  int t;cin>>t;
  while(t--){
    int n,m;cin>>n>>m;int arr[n];
    for(int i=0;i<n;i++){cin>>arr[i];}
      int ans=0,sum=0;
    for(int i=0;i<n;i++){
      sum+=arr[i];
    }
    if(sum<=m){cout<<0<<"\n";continue;}
    cout<<abs(sum-m)<<'\n';
  }
  return 0;
}