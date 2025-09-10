#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  ll l,p,q;cin>>l>>p>>q;
  long double res=(double)l/(p+q);
  res=res*p;
  cout<<res;
  return 0;
}