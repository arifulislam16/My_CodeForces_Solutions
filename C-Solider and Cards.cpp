#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
  int n;cin>>n;vector<int>v1,v2;
  int k1,k2;cin>>k1;for(int i=0;i<k1;i++){int val;cin>>val;v1.pb(val);}
  cin>>k2;for(int i=0;i<k2;i++){int val;cin>>val;v2.pb(val);}
  int step=0,win=0;bool ok=false;
  while(step<=1e5){
    if(v1.empty()){win=2;ok=true;break;}
    else if(v2.empty()){win=1;ok=true;break;}
    else if(v1[0]>v2[0]){
      int tmp1=v1[0],tmp2=v2[0];v1.erase(v1.begin());v2.erase(v2.begin());
      v1.pb(tmp2);v1.pb(tmp1);
    }
    else{
      //v2[0]>v1[0];
      int tmp1=v2[0],tmp2=v1[0];
      v1.erase(v1.begin());v2.erase(v2.begin());
      v2.pb(tmp2);v2.pb(tmp1);
    }
    step++;
  }
  if(ok){cout<<step<<" "<<win;}
  else{cout<<-1;}
}