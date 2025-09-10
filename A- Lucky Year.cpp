#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s;cin>>s;
  if(s[0]=='9'){
    string res="1";
    for(int i=0;i<s.length();i++){res+="0";}
      cout<<stoi(res)-stoi(s);
  }
  else{
    int val=(s[0]-'0')+1;
    string res=to_string(val);
    for(int i=1;i<s.length();i++){res+="0";}
      cout<<stoi(res)-stoi(s);
  }
  return 0;
}