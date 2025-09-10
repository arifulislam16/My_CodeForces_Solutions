#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;string s[n];
  for(int i=0;i<n;i++){cin>>s[i];}
  int m=-1;
  for(int i=0;i<7;i++){
    int cnt=0;
    for(int j=0;j<n;j++){
      if(s[j][i]=='1'){cnt++;}
    }
    m=max(cnt,m);
  }
  cout<<m;
  return 0;
}