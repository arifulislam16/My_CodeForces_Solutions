#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int dx[]={1,0,-1,0};
int dy[]={0,1,0,-1};
bool inside(int x,int y,int n,int m){
  return x>=0&&x<n&&y>=0&&y<m;
}
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  std::vector<int> v;
  int n;cin>>n;int arr[n];
  for(int i=0;i<n;i++){cin>>arr[i];}
  for(int i=0;i<n-1;i++){
    if(__gcd(arr[i],arr[i+1])!=1){v.pb(i);}
  }
  cout<<v.size()<<'\n';
  for(int i=0,j=0;i<n;i++){
    cout<<arr[i]<<" ";
    if(j<v.size()&&i==v[j]){cout<<1<<" ";j++;}
  }

  return 0;
}
