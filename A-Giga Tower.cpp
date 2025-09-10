#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
bool chk(ll n){
  if(n<0){n=n*(-1);}
  string s=to_string(n);
  for(ll i=0;i<s.length();i++){
    if(s[i]=='8'){return true;}
  }
  return false;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;
  for(ll i=1;i<=100;i++){
    if(chk(i+n)){cout<<i;return 0;}
  }

  return 0;
}