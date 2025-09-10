#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first>b.first;
}
int main(int argc, char const *argv[])
{ int k;cin>>k;
  string s;cin>>s;
  map<char,int>mp;string res="";
  for(int i=0;i<s.length();i++){mp[s[i]]++;}
  for(auto i:mp){
    if(i.second%k!=0){cout<<-1;return 0;}
    for(int j=0;j<(i.second)/k;j++){
      res+=i.first;
    }
  }
  for(int i=0;i<k;i++){cout<<res;}
  return 0;
}