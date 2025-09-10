#include<bits/stdc++.h>
using namespace std;
int main(){
  string s,t;cin>>s>>t;
  int i=0,j=0,ans=1;
  while(j<t.size()){
    if(s[i]==t[j]){
      ans+=1,i+=1,j+=1;
    }
    else{
      j++;
    }
  }
  cout<<ans;
}