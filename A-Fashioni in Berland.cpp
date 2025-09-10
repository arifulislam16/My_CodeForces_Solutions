#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int cnt=0;int arr[n];
  for(int i=0;i<n;i++){
    cin>>arr[i];if(arr[i]==1){cnt++;}
  }
  if(n==1){
    if(arr[0]==0){cout<<"NO";return 0;}
    cout<<"YES";return 0;
  }
  if(cnt+1==n){cout<<"YES";}
  else{cout<<"NO";}

  return 0;
}