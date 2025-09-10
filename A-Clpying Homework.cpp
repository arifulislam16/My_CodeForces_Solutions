#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  int n;cin>>n;int arr[n];int m=-1;
  for(int i=0;i<n;i++){cin>>arr[i];m=max(m,arr[i]);}
  for(int i=0;i<n;i++){
    if(arr[i]!=m){cout<<arr[i]+1<<" ";}
    else{cout<<1<<" ";}
  }
  return 0;
}