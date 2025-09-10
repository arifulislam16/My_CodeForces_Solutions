#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool iscog(string &s){
  for(int i=0;i<s.length()-1;i++){
    if(s[i]==s[i+1]&&s[i]!='?'){return true;}
  }
  return false;
}
bool nocog(string &s,int l,int pos,int r,char ch){
  if(s[l]==ch||s[r]==ch){return false;}
  return true;
}
string check(string &s){
  std::vector<int>v;for(int i=0;i<s.length();i++){
    if(s[i]=='?'){v.push_back(i);}
  }
  for(int i=0;i<v.size();i++){
    int pos=v[i];
    int l=pos-1,r=pos+1;
    if(l>=0&&r<s.length()){
      if(nocog(s,l,pos,r,'a')){s[pos]='a';}
      else if(nocog(s,l,pos,r,'b')){s[pos]='b';}
      else {s[pos]='c';}
    }
    else if(pos==0){
      if(nocog(s,pos,pos,r,'a')){s[pos]='a';}
      else if(nocog(s,pos,pos,r,'b')){s[pos]='b';}
      else {s[pos]='c';}
    }
    else {
      if(nocog(s,l,pos,pos,'a')){s[pos]='a';}
      else if(nocog(s,l,pos,pos,'b')){s[pos]='b';}
      else{s[pos]='c';}
    }
  }
  return s;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    string s;cin>>s;
    if(iscog(s)){cout<<-1<<"\n";}
    else{
      cout<<check(s)<<"\n";
    }
  } 
  return 0;
}