#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int mr,mp,mc;cin>>mr>>mp>>mc;
    string s;cin>>s;int opr=0,opp=0,opc=0;
    for(int i=0;i<s.length();i++){
      if(s[i]=='R'){opr++;}
      else if(s[i]=='P'){opp++;}
      else{opc++;}
    }
      int p=0;p+=min(mr,opc);p+=min(mp,opr);p+=min(mc,opp);
      int re=ceil((double)n/2);
      if(p<re){cout<<"NO\n";continue;}
      cout<<"YES\n";
      string res="";
      for(int i=0;i<n;i++){
        if(s[i]=='S'){
          if(mr>0){
            res+="R";
            mr--;}
          else{
            res+="_";
            //cout<<s[i];
          }
        }
        else if(s[i]=='P'){
          if(mc>0){
            res+="S";
            mc--;}
          else{res+="_";
            //cout<<s[i];
        }
        }
        else{
          if(mp>0){
            res+="P";
            mp--;}
          else{res+="_";}
        }
      }
      for(int i=0;i<n;i++){
        if(res[i]!='_'){continue;}
        else if(mr>0){res[i]='R';mr--;}
        else if(mc>0){res[i]='S';mc--;}
        else{res[i]='P';mp--;}
      }cout<<res<<'\n';
    }
  return 0;
}
//  return 0;
//}