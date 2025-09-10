#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int   main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;
  ll i=1,j=n;
  while(i<j){
    cout<<i<<" "<<j<<" ";i++,j--;
  }
  if(n&1){cout<<i;}
  return 0;
}
