#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool comp(char ch1,char ch2){
  return ch1-'0'<ch2-'0';
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s1,s2;cin>>s1>>s2;
  if(s1.length()!=s2.length()){
    cout<<"WRONG_ANSWER";return 0;
  }
  // if(s1==s2){cout<<"OK";return 0;}
  map<char,int>mp;int cnt0=0;
  for(int i=0;i<s1.length();i++){
    if(s1[i]=='0'){cnt0++;}
    else{mp[s1[i]]++;}
  }
  std::vector<char> v;
  for(auto i:mp){v.pb(i.first);}sort(v.begin(),v.end(),comp);
  string res="";
  if(v.size()!=0){
    res+=v[0];mp[v[0]]-=1;
    for(int i=0;i<cnt0;i++){res+='0';}
    for(int i=0;i<v.size();i++){
      for(int j=0;j<mp[v[i]];j++){res+=v[i];}
    }//cout<<res<<"\n";
    if(s2==res){cout<<"OK";}else{cout<<"WRONG_ANSWER";}
  }
  else{
    if(s1==s2){cout<<"OK";}else{cout<<"WRONG_ANSWER";}
  }    
  
  return 0;
}