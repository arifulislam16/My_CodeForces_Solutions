#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  string s1,s2;cin>>s1>>s2;
  for(int i=0;i<s1.length();i++){
    int len1=0,len2=0;
    if(isupper(s1[i])){len1=s1[i]-'A';}
    else{len1=s1[i]-'a';}
    if(isupper(s2[i])){len2=s2[i]-'A';}
    else{len2=s2[i]-'a';}
    if(len1<len2){cout<<-1;return 0;}
    else if(len1>len2){cout<<1;return 0;}

  }
  cout<<0;
  return 0;
}