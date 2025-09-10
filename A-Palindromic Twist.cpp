#include<bits/stdc++.h>
using namespace std;
bool check(string &s){
  for(int i=0,j=s.length()-1;i<j;i++,j--){
    if(s[i]==s[j]){continue;}
    else if(s[i]-'a'+1==s[j]-'a'+1){continue;}
    else if(s[i]-'a'+1==s[j]-'a'-1){continue;}
    else if(s[i]-'a'-1==s[j]-'a'+1){continue;}
    else if(s[i]-'a'-1==s[j]-'a'-1){continue;}
    else{return false;}
  }
  return true;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;string s;cin>>s;
    if(check(s)){cout<<"YES\n";}
    else{cout<<"NO\n";}
  }
  return 0;
}