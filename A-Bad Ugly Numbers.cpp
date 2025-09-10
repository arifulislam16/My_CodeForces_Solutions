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
     int n;cin>>n;if(n==0||n==1){cout<<-1<<"\n";}
     else{
      cout<<2;for(int i=1;i<n;i++){cout<<3;}cout<<"\n";
     }
  }  
  return 0;
}