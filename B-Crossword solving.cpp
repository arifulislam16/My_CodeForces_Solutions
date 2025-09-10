#include<bits/stdc++.h>
using namespace std;
int check(string &res,string &t){
  int cnt=0;
  for(int i=0;i<res.length();i++){
    if(res[i]!=t[i]){cnt++;}
  }
  return cnt;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;
  string s,t;cin>>s>>t;string ans;
  int cnt=INT_MAX;
  for(int i=0;i<=t.length()-s.length();i++){
    string res;res.assign(t.begin()+i,t.begin()+i+s.length());
    int r=check(res,s);
    if(r<cnt){cnt=min(cnt,r);ans=res;}
  }
  cout<<cnt<<"\n";
  for(int i=0;i<ans.length();i++){
    if(ans[i]!=s[i]){cout<<i+1<<" ";}
  }
  return 0;
}