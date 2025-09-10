#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int getlast(ll n){
  ll m=-1;
    while(n>0){
      m=max(m,n%10);
      n=n/10;
    }
    return m;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;
  ll cnt=0;
  while(n>0){
    n-=getlast(n);
    cnt++;
  }
  cout<<cnt;
}