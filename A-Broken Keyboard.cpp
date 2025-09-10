#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    set<char>myset;string s;cin>>s;
    int i=s.length()-1;
    if(s.length()==1){cout<<s<<"\n";continue;}
    while(i>=0){
      if(i==0){myset.insert(s[i]);break;}
      else if(i==1){
        if(s[i]!=s[i-1]){myset.insert(s[i]),myset.insert(s[i-1]);}
        break;
      }
      else{
        if(s[i]!=s[i-1]){myset.insert(s[i]);i--;}
        else{i-=2;}
      }
    }
    for(auto i:myset){cout<<i;}cout<<"\n";
  }  
  return 0;
}