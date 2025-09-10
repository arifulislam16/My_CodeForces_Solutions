#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s;cin>>s;
  int j=1;bool f1=true;
  while(!s.empty()&&f1){
    bool f2=false;
    for(int i=0;i<s.length()-1;i++){
        if(s[i]==s[i+1]){
          j++;s.erase(i,2);
          f2=true;break;
        }
    }
    if(!f2){break;}
  }
  if(j&1){cout<<"No";}
  else{cout<<"Yes";}
}
