#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];arr[i]-=1;}
    for(int i=0;i<n;i++){
      int cnt=0,j=arr[i];
      while(j!=i){
        j=arr[j];cnt++;
      }
      cout<<cnt+1<<" ";
    }
    cout<<"\n";
  }  
  return 0;
}