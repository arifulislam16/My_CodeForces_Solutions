#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
ll getlast(ll n){
  return n%10;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll a,b;cin>>a>>b;if(a==b){cout<<1;return 0;}
  if(a==0){
    if(getlast(b)==0){cout<<0;return 0;}
  }
  ll r=1;
  if(b-a==1){cout<<getlast(b);return 0;}
  for(ll i=a+1,j=0;j<b-a;i++,j++){
    r=getlast(r*i);
    if(r==0){cout<<0;return 0;}
  }
  cout<<r;
  //else{cout<<in;}
}