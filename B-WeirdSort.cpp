#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool chk(int arr[],int n){
  for(int i=0;i<n-1;i++){
    if(arr[i]<=arr[i+1]){
      continue;
    }
    else{return false;}
  }
  return true;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n,m;cin>>n>>m;int arr[n],s[m];
    for(int i=0;i<n;i++){cin>>arr[i];}
      for(int i=0;i<m;i++){cin>>s[i];}
    while(1){
      bool flag=false;
      for(int i=0;i<m;i++){
        int p=s[i]-1;
        if(arr[p]>arr[p+1]){swap(arr[p],arr[p+1]);
          flag=true;}
      }
      if(!flag){break;}
    }
    if(chk(arr,n)){cout<<"YES\n";}
    else{cout<<"NO\n";}
  }
  return 0;
}