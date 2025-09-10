#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  int n,m;cin>>n>>m;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  std::vector<int>v;for(int i=0;i<n;i++){v.pb(arr[i]);}
  while(m--){
    int l,r,x;cin>>l>>r>>x;l--,r--,x--;
    int cntbig=0,cntless=0;
    for(int i=l;i<=r;i++){
      if(arr[i]>arr[x]){cntbig++;}
      else if(arr[i]<arr[x]){cntless++;}
    }
    if(arr[cntless+l]==arr[x]){cout<<"Yes\n";}
    else{cout<<"No\n";}
  }    

  return 0;
}
