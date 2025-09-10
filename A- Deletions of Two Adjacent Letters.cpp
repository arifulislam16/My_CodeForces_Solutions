#include<bits/stdc++.h>
using namespace std;
#define pb push_back

int main(){
  int tc;cin>>tc;
  while(tc--){
    string s1;char ch;cin>>s1>>ch;
    bool ok=false;
    for(int i=0;i<s1.size();i++){
      if(s1[i]==ch &&(i%2==0)){ok=true;break;}
    }
    (ok)?cout<<"YES\n":cout<<"NO\n";
  }
}