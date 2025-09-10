#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    string  s;cin>>s;int r=0,l=0,u=0,d=0;
    for(int i=0;i<s.length();i++){
      if(s[i]=='R'){r++;}
      else if(s[i]=='L'){l++;}
      else if(s[i]=='U'){u++;}else{d++;}
    }
    int rl=min(r,l),ud=min(u,d);
    if(min(r,l)==0&&min(d,u)==0){
      cout<<0<<'\n';continue;
    }
    if(min(u,d)==0){
      if(l>0&&r>0){cout<<2<<'\n'<<"LR\n";}
      else{cout<<0<<'\n';}
      continue;
    }
    if(min(l,r)==0){
      if(u>0&&d>0){cout<<2<<'\n'<<"UD\n";}
      else{cout<<0<<'\n';}
      continue;
    }
    //if(rl==0||ud==0){cout<<0<<'\n';continue;}
    cout<<(rl*2)+(ud*2)<<'\n';string res="";
    for(int i=0;i<rl;i++){
        res+='L';
    }
    for(int i=0;i<ud;i++){res+='U';}
      for(int i=0;i<rl;i++){res+='R';}
        for(int i=0;i<ud;i++){res+='D';}
    cout<<res<<'\n';
  }
return 0;
}
