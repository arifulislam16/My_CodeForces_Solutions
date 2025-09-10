#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //plates
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;
  string s;cin>>s;
  int i=0;
  while(i<n){
    if(i==n-1){cout<<"YES";return 0;}
    bool flag=false;
    for(int j=k;j>=1;j--){
      if(i+j<n&&s[i+j]=='.'){i=i+j;flag=true;break;}
    }
    if(!flag){cout<<"NO";return 0;}
  }
  return 0;
}