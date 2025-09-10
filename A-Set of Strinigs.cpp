#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int k;cin>>k;string s;cin>>s;
  map<char,int>mp;
  for(int i=0;i<s.length();i++){
    if(mp.find(s[i])==mp.end()){mp[s[i]]=i;}
  }
  if(mp.size()<k){cout<<"NO";return 0;}
  std::vector<int> v;
cout<<"YES\n";
  //for(auto i:v){cout<<i<<" ";}
  for(auto i:mp){v.pb(i.second);}
    sort(v.begin(),v.end());
    //for(auto i:v){cout<<i<<" ";}
    int j=0,i=0;
  while(j<k){
    if(j==k-1){
      int st=v[i];
      for(int l=st;l<s.length();l++){cout<<s[l];}
        break;
    }
    int st=v[i],en=v[i+1]-1;
    for(int l=st;l<=en;l++){cout<<s[l];}cout<<"\n";
      i++;j++;
  }
  return 0;
}