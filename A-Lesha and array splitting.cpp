#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n],pre[n];
  for(int i=0;i<n;i++){cin>>arr[i];}
  pre[0]=arr[0];
  for(int i=1;i<n;i++){pre[i]=pre[i-1]+arr[i];}
  bool ok=false;std::vector<pair<int,int>> v;

  for(int i=0;i<n;i++){
    if(pre[i]!=0&&(pre[n-1]-pre[i])!=0){
      cout<<"YES\n2\n"<<1<<" "<<i+1<<'\n'<<i+2<<" "<<n;
      return 0;
    }
  }
//  cout<<"NO";
  if(pre[n-1]!=0){
    cout<<"YES\n1\n"<<1<<" "<<n;
    return 0;
  }
  cout<<"NO";
  return 0;
}
