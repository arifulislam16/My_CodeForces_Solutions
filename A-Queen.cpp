#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
  int n;cin>>n;vector<int>g[n+10];int arr[n+1];
  for(int i=1;i<=n;i++){
    int par,c;cin>>par>>c;
    if(par==-1){arr[i]=c;continue;}
    g[par].pb(i);arr[i]=c;
  }
  vector<int>v;
  for(int i=1;i<=n;i++){
    if(arr[i]==1){
      bool ok=true;
      for(auto&j:g[i]){
        if(arr[j]==0){ok=false;break;}
      }
      if(ok){v.pb(i);}
    }
  }
  if(v.size()==0){cout<<-1;return 0;}
  for(auto&i:v){cout<<i<<" ";}
}