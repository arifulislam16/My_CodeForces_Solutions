#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;
  string s[n];
  std::map<char, int> mp;
  for(int i=0;i<n;i++){
    cin>>s[i];mp[s[i][0]]++;
  }
  int res=0;
  for(auto i:mp){
    if(i.second>2){
      int l=(i.second)/2;
      int r=i.second-l;
      res+=(l*(l-1))/2;
      res+=(r*(r-1))/2;
    }
  }
  cout<<res;
  return 0;
}