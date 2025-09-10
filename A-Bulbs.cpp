#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,m;cin>>n>>m;
  bool bulb[m+1];memset(bulb,false,sizeof(bulb));
  for(int i=0;i<n;i++){
    int typ;cin>>typ;
    for(int j=0;j<typ;j++){
      int val;cin>>val;bulb[val]=true;
    }
  }
  for(int i=1;i<=m;i++){
    if(!bulb[i]){cout<<"No";return 0;}
  }
  cout<<"Yes";return 0;
}