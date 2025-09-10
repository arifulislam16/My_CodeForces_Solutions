#include<bits/stdc++.h>
using namespace std;
bool vowel(char ch){
  return (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u');
}
int main(int argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s,t;cin>>s>>t;
  int sl=0;
  reverse(s.begin(),s.end());reverse(t.begin(),t.end());
  for(int i=0,j=0;i<min(s.length(),t.length());i++,j++){
    if(s[i]==t[j]){sl++;}
    else{break;}
  }
  cout<<s.length()-sl+t.length()-sl;
  return 0;
}