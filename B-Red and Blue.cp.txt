#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    string s;cin>>s;
    if(s.length()&1||s[0]==')'||s[s.length()-1]=='('){
      cout<<"NO\n";
    }
    else{
      int open=0,clos=0,qes=0,n=s.length();
      for(int i=0;i<n;i++){
        if(s[i]=='('){open++;}
        else if(s[i]==')'){clos++;}
        else{qes++;}
      }
      if(open>n/2||clos>n/2){cout<<"NO\n";}
      else{cout<<"YES\n";}

    }

  }

  return 0;
}