#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int pos=-1;
  for(int i=0;i<n-1;i++){
    if(arr[i]>arr[i+1]){pos=i;break;}
  }
  if(pos==-1){cout<<"yes";return 0;}
  for(int i=pos;i<n-1;i++){if(arr[i]<arr[i+1]){cout<<"no";return 0;}}
    for(int i=pos;i>=1;i--){if(arr[i]<arr[i-1]){cout<<"no";return 0;}}
      cout<<"yes";return 0;
  return 0;
}