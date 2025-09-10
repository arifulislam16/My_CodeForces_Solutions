#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(){
//   4
// rgbBRG
// RgbrBG
// bBrRgG
// rgRGBb
int tc;cin>>tc;
while(tc--){
  string s;cin>>s;int R=-1,G=-1,B=-1,r=-1,g=-1,b=-1;
  bool ok=true;
  for(int i=0;i<s.size();i++){
    if(s[i]=='r'){r=1;}
    else if(s[i]=='g'){g=1;}
    else if(s[i]=='b'){b=1;}
    else if(s[i]=='R'){
      if(r==-1){ok=false;break;}
      
    }
    else if(s[i]=='G'&&g==-1){ok=false;break;}
    else if(s[i]=='B'&&b==-1){ok=false;break;}
  }
  if(ok){cout<<"YES\n";}
  else{cout<<"NO\n";}
}

}