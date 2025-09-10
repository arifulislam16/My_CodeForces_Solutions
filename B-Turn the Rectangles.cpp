#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n; int x,y;cin>>x>>y;int m=max(x,y);
  for(int i=0;i<n-1;i++){
    int x,y;cin>>x>>y;
    if(x<=m&&y<=m){m=max(x,y);}
    else if(x<=m){m=x;}
    else if(y<=m){m=y;}
    else{cout<<"NO";return 0;}
  }
  cout<<"YES";
  return 0;
}