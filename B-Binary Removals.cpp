#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    string s;cin>>s;
    int p00=-1,p11=-1;
    for(int i=0;i<s.length()-1;i++){
      if(s[i]=='1'&&s[i+1]=='1'){p11=i;break;}
    }
    for(int i=s.length()-1;i>0;i--){
      if(s[i]=='0'&&s[i-1]=='0'){p00=i;break;}
    }
    if(p00!=-1&&p11!=-1){
      if(p11<p00){cout<<"NO\n";}
      else{cout<<"YES\n";}
    }
    else{cout<<"YES\n";}
  }  
  return 0;
}