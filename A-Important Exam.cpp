#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;string s[n];
  for(int i=0;i<n;i++){cin>>s[i];}
    int p[m];for(int i=0;i<m;i++){cin>>p[i];}
    int res=0;
  for(int i=0;i<m;i++){
    map<char,int>mp;int m=0;
    for(int j=0;j<n;j++){
      mp[s[j][i]]++;
    }
    for(auto k:mp){m=max(m,k.second);}
      res+=p[i]*m;
  }cout<<res;
  return 0;
}