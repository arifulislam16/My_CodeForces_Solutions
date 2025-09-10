#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n);
  for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
      for(int k=j+1;k<n;k++){
        if(arr[i]!=arr[j]&&arr[i]!=arr[k]&&arr[j]!=arr[k]&&
          abs(arr[i]-arr[j])<=2&&abs(arr[i]-arr[k])<=2&&
          abs(arr[j]-arr[k])<=2){
          cout<<"YES";return 0;
        }
      }
    }
  }
  cout<<"NO";
  return 0;
}