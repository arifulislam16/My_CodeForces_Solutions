#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll t;cin>>t;
  while(t--){
    ll a,b,x,y,n;cin>>a>>b>>x>>y>>n;
    int tmp=n;
    ll res=a*b;
    for(int i=0;i<2;i++){
      ll da=min(a-x,n);
      ll db=min(b-y,n-da);
      res=min(res,(a-da)*(b-db));
      swap(a,b);swap(x,y);
    }
    cout<<res<<"\n";
  }
  return 0;
}