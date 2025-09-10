#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int getcnt(string &s,string &r,int k,int n){
  int cnt=0;
  for(int i=0;i<=n-k;){
    string res;res.assign(s,i,k);
    if(res==r){cnt++;i=i+k;}
    else{i++;}
  }
  return cnt;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;
  string s;cin>>s;map<char,int>mp;
  for(int i=0;i<n;i++){mp[s[i]]++;}int cnt=0;
  for(auto i:mp){
    string r="";for(int j=0;j<k;j++){r+=i.first;}
    if(s.find(r)!=-1){
      cnt=max(cnt,getcnt(s,r,k,n));
    }
  }
  cout<<cnt;
  return 0;
}