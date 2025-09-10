#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s;cin>>s;map<char,int>mp;
  int k;cin>>k;
  if(s.length()<k){cout<<"impossible";return 0;}
  for(int i=0;i<s.length();i++){
    mp[s[i]]++;
  }
  if(mp.size()>=k){cout<<0;}
  else{
    cout<<k-mp.size();
  }
}