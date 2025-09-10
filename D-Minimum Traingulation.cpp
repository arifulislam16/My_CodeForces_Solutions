#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
bool comp(pair<char,int>&a,pair<char,int>&b){
  return a.first-'a'<b.first-'a';
}
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll res=0;int cnt=0;
  for(ll i=2;i<=n-1;i++){
    res+=i*(i+1);
  }
  cout<<res;
  return 0;
}
