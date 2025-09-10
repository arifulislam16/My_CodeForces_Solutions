#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,a,b;cin>>n>>a>>b;string s;cin>>s;
a--,b--;
if(s[a]==s[b]){cout<<0;}
else{cout<<1;}
  return 0;
}
