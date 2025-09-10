#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
bool comp(int a,int b){return a>b;}
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;
  string col="ROYGBIV",r="GBIV",s="";
  int re=n%7,di=n/7;
  for(int i=0;i<(di*7);i++){
    cout<<col[i%7];s+=col[i%7];
  }
  for(int i=0;i<re;i++){
    cout<<r[i%4];s+=r[i%4];
  }
  // for(int i=0;i<n-4;i++){
  //   //int a=s[i]-'A',b=s[i+1]-'A',c=s[i+2]-'A',d=s[i+3]-'A';
  //   map<int,int>mp;mp[s[i]-'A']++;
  //   mp[s[i+1]-'A']++,mp[s[i+2]-'A']++,mp[s[i+3]-'A']++;
  //   if(mp.size()<4){cout<<"no";return 0;}
  // }
  // cout<<"yes";
  return 0;
}
