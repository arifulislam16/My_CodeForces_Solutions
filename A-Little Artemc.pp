#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    n>>=1;x=x*x;
  }
  return res;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll t;cin>>t;
  while(t--){
    int n,m;cin>>n>>m;char grid[n][m];
    for(int i=0;i<n;i++){for(int j=0;j<m;j++){grid[i][j]='B';}}
      grid[n-1][m-1]='W';
    for(int i=0;i<n;i++){for(int j=0;j<m;j++){cout<<grid[i][j];}
      cout<<"\n";}
  }  
  return 0;
}