#include<bits/stdc++.h>
using namespace std;
int main(){
  int one,two,three,four;
  string s;cin>>one>>two>>three>>four>>s;
  map<int,int>mp;
  for(int i=0;i<s.size();i++){
    mp[s[i]-'0']++;
  }
  int ans=0;
  for(auto &i:mp){
    if(i.first==1){ans+=(i.second*one);}
    else if(i.first==2){ans+=(i.second*two);}
    else if(i.first==3){ans+=(i.second*three);}
    else{ans+=(i.second*four);}
  }
  cout<<ans;
}