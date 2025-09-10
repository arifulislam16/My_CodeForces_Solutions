#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 //  cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
   long long n;cin>>n;long long arr[n];
   for(long long i=0;i<n;i++){cin>>arr[i];}
    long long cnt=0;
    for(long long i=1;i<n;i++){
      if(arr[i-1]>arr[i]){cnt++;}
    }
    if(cnt==n-1){cout<<"NO\n";}
    else{
      cout<<"YES\n";
    }
  }
  return 0;
}