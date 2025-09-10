#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  ll n;cin>>n;
  set<ll>s;ll sum=0;
  while(n--){
    ll a,p;cin>>a>>p;
    if(s.empty()){s.insert(p);sum+=a*p;}
    else{
      s.insert(p);sum+=(*(s.begin()))*a;
    }
  }
  cout<<sum;
  return 0;
}