#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;
  string s;cin>>s;
  for(int i=0;i<s.length()-1;i++){
    if(s[i]!=s[i+1]){cout<<"yes\n"<<s[i]<<s[i+1];return 0;}
  }
  cout<<"no";
  return 0;
}