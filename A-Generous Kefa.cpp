#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;
  string s;cin>>s;map<char,int>mp;
  for(int i=0;i<s.length();i++){
    mp[s[i]]++;
  }
  for(auto i:mp){
    if(i.second>k){cout<<"NO";return 0;}
  }
  cout<<"YES";
  return 0;
}