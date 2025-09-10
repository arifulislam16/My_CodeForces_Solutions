#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll a,b,c;cin>>a>>b>>c;ll ra,rb,rc;
  ra=(a*c)/b;ra=sqrt(ra);
  //cout<<ra;
  rb=a/ra;rc=b/rb;
  //cout<<ra<<" "<<rb<<" "<<rc;
  cout<<(ra+rb+rc)*4;
  return 0;
}