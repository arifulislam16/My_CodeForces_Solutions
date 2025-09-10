#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;cin>>t;
  while(t--){
    string s;cin>>s;
    map<char,int>mp;
    for(int i=0;i<s.size();i++){
      mp[s[i]]+=1;
    }
    string ans="";
    for(auto &i:mp){
      if(i.second==1){cout<<i.first;}
      else{cout<<i.first<<i.first;}
    }
    cout<<'\n';
    
  }
}