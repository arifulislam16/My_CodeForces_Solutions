#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;

int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s1,s2;cin>>s1>>s2; 
  if(s1.length()!=s2.length() || s1.length()==1){cout<<"NO";return 0;}
  map<char,int>mp1,mp2;
  for(int i=0;i<s1.length();i++){mp1[s1[i]]++;}
    for(int i=0;i<s2.length();i++){mp2[s2[i]]++;}
      int di=0;
    for(int i=0;i<s1.length();i++){
      if(s1[i]!=s2[i]){di++;}
    }
    if(mp1.size()==mp2.size()&&(di==0||di==2)){
      for(int i=0;i<s1.length();i++){
        if(mp2.find(s1[i])==mp2.end()){cout<<"NO";return 0;}
      }
      cout<<"YES";
    }
    else{cout<<"NO";}  
  return 0;
}