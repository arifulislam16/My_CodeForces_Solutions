#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 string s;cin>>s;int n=s.length();
 map<char,int>mp;for(int i=0;i<n;i++){mp[s[i]]++;}
 if(mp.size()<3){cout<<"NO";return 0;}
 int apos=s.find('a'),bpos=s.find('b'),cpos=s.find('c');
  if(apos==n||bpos==n||cpos==n){cout<<"NO";return 0;}

  for(int i=0;i<bpos;i++){
    if(s[i]!='a'){cout<<"NO";return 0;}
  }
  for(int i=bpos;i<cpos;i++){
    if(s[i]!='b'){cout<<"NO";return 0;}
  }
  for(int i=cpos;i<n;i++){
    if(s[i]!='c'){cout<<"NO";return 0;}
  }
  if(mp['c']==mp['a']||mp['c']==mp['b']){cout<<"YES";}
  else{cout<<"NO";}
  return 0;
}
