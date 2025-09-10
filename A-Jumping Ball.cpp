#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;
  string s;cin>>s;int cnt=0;
  int gr=-1,le=-1;
  for(int i=0;i<n;i++){
    if(s[i]=='>'){gr=i;break;}
  }
  for(int i=n-1;i>=0;i--){
    if(s[i]=='<'){le=i;break;}
  }
  for(int i=0;i<n;i++){
    if(s[i]=='<'&&i==0){cnt++;}
    else if(s[i]=='>'&&i==n-1){cnt++;}
    else if(s[i]=='>'){
      if(le==-1){cnt++;continue;}
      if(le<i&&le!=-1){cnt++;}
    }
    else if(s[i]=='<'){
      if(gr==-1){cnt++;}
      else if(gr>i){cnt++;}
    }
  }cout<<cnt;
  return 0;
}