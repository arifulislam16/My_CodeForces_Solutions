#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  //int n;cin>>n; int x,y;cin>>x>>y;int m=max(x,y);

  ll n,m,a,b;cin>>n>>m>>a>>b;
  ll re=n%m;
  ll d1=(m-re)*a;ll d2=re*b;
  cout<<min(d1,d2);
  return 0;
}