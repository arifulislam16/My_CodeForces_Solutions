#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
  //cout<<"Ready\n";
  int t;cin>>t;
  while(t--){
    int n;cin>>n;string s[n],ans="";
    unordered_map<string,int>mp;
    for(int i=0;i<n;i++){
      cin>>s[i];ans+='0';mp[s[i]]=1;
    }
    for(int i=0;i<n;i++){
      bool ok=false;
      string tmp=s[i];
      for(int j=0;j<tmp.size()-1;j++){
        string s1=tmp.substr(0,j+1);
        string s2=tmp.substr(j+1);
       // cout<<s1<<" "<<s2<<"\n";
        if(mp[s1]==1&&mp[s2]==1){ok=true;break;}
      }
      if(ok){ans[i]='1';}

    }
    cout<<ans<<'\n';
  }
}