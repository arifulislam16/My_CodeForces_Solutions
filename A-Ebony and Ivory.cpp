#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int a,b,c;cin>>a>>b>>c;
  bool flag=true;
  for(int i=0;;i++){
    if(i*a>c){cout<<"No";return 0;}
    for(int j=0;;j++){
      if(i*a+j*b==c){cout<<"Yes";return 0;}
      else if(i*a+j*b>c){break;}
    }
  }
  return 0;
}