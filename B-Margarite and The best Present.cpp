#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl "\n"
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    n=n>>1;
    x=x*x;
  }
  return res;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 int t;cin>>t;
 while(t--){
    ll l,r;cin>>l>>r;
    ll sumr,suml;
    if(r&1){
      sumr=(r-1)/2-r;
    }
    else{sumr=r/2;}
    if((l-1)&1){
      suml=((l-2)/2-(l-1));


    }
    else{suml=(l-1)/2;}
  cout<<sumr-suml<<endl;
 }
 return 0;
}