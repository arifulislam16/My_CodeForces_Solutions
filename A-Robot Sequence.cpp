#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  ///cout<<"ready\n";
  ios_base::sync_with_stdio(false);
  cin.tie(0);cout.tie(0);
  int n;cin>>n;string s;cin>>s;
  int x=0,y=0,cnt=0;
  for(int j=0;j<n;j++){x=0,y=0;
  for(int i=j;i<n;i++){
    if(s[i]=='R'){x++;
     // cout<<x<<" "<<y<<"\n";
      if(x==0&&y==0){cnt++;}}
    else if(s[i]=='L'){x--;
      //cout<<x<<" "<<y<<"\n";
      if(x==0&&y==0){cnt++;}}
    else if(s[i]=='U'){y++;
      //cout<<x<<" "<<y<<"\n";
      if(x==0&&y==0){cnt++;}}
    else if(s[i]=='D'){y--;
      //cout<<x<<" "<<y<<"\n";
      if(x==0&&y==0){cnt++;}}
  }
}
  cout<<cnt;
  return 0;
}