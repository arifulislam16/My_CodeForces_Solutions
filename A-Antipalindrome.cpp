#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool palin(string &s){
  int i=0,j=s.length()-1;
  while(i<=j){if(s[i]!=s[j]){return false;}i++,j--;}
  return true;
}
int main(int argc, char const *argv[])
{ //cout<<"ready\n";
// Pearls
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s;cin>>s;
  if(palin(s)){
    int n=s.length();
    //for(int i=1;i<s.length();i++){cout<<s[i];}
    map<char,int>mp;for(int i=0;i<n;i++){mp[s[i]]++;}
    if(mp.size()==1){cout<<0;}
   else{ cout<<s.length()-1;}
  }
else{cout<<s.length();}
}

// 