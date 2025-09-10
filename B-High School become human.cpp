#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll a,b;cin>>a>>b;
  long double x=a*log10(b),y=b*log10(a);
  if(x-y<0){cout<<">";}
  else if(x-y==0){cout<<"=";}
  else{cout<<"<";}
  return 0;
}