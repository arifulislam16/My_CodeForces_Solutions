#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
ll mod=1000003;
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){
      res=(res*x)%mod;
    }
    n=n>>1;x=(x*x)%mod;
  }
  return res;
}
ll getbi(string &s){
  ll res=0,n=s.length();
  for(int i=n-1,j=0;i>=0;i--,j++){
    int di=s[i]-'0';
    res+=(di*(power(2,j))%mod)%mod;
  }
  return res%mod;
}
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  map<char,string>mp;mp['>']="1000",mp['<']="1001",mp['+']="1010",
  mp['-']="1011",mp['.']="1100",mp[',']="1101",mp['[']="1110",
  mp[']']="1111";
  string s,res="";cin>>s;
  for(int i=0;i<s.length();i++){
    if(mp.find(s[i])!=mp.end()){res+=mp[s[i]];}
    else{
      for(int i=0;i<s[i]-'0';i++){
        res+='1';
      }
    }
  }
  cout<<getbi(res);
  return 0;
}
