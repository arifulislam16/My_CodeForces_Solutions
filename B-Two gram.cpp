#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){
  return a<b;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;
  std::map<string, int>mp;
  string s;cin>>s;
  for(int i=0;i<s.length()-1;i++){
    //string res(s.begin()+i,s.begin()+2);
    string res="";res+=s[i];res+=s[i+1];
    mp[res]++;
  }
  
  int cnt=0;for(auto i:mp){cnt=max(cnt,i.second);}
  //cout<<cnt<<"\n";
  for(auto i:mp){
    if(i.second==cnt){cout<<i.first;break;}
  }
  
}