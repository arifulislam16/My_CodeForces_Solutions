#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
typedef long long ll;
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    n>>=1;
    x=x*x;
  }
  return res;
}
bool check(int n){
  for(int i=0;i*3<=n;i++){
    for(int j=0;j*7+i*3<=n;j++){
      if(i*3+j*7==n){return true;}
    }
  }
  return false;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;
    if(check(n)){cout<<"YES\n";}
    else{cout<<"NO\n";}
  }
  return 0;
}