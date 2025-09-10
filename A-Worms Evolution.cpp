#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
      for(int k=j+1;k<n;k++){
        if(arr[i]==arr[j]+arr[k]){
          cout<<i+1<<" "<<j+1<<" "<<k+1;return 0;
        }
        else if(arr[j]==arr[i]+arr[k]){
          cout<<j+1<<" "<<i+1<<" "<<k+1;return 0;
        }
        else if(arr[k]==arr[i]+arr[j]){
          cout<<k+1<<" "<<i+1<<" "<<j+1;return 0;
        }
      }
    }
  }
  cout<<-1;
  return 0;
}
