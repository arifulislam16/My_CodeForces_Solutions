#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,a,b;cin>>n>>a>>b;
  int temp=b;
  if(temp<0){temp=(-1)*temp;}
  //cout<<temp<<"\n";
  while(temp--){
    if(b<0){
      a--;if(a==0){a=n;}
    }
    else{
      a++;if(a>n){a=1;}
    }
  }
  cout<<a;
  return 0;
}