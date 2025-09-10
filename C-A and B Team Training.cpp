#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool ispalin(string &s){
  string res=s;reverse(res.begin(),res.end());
  return res==s;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;int res=0;
  if(min(n,m)==1){
    if(max(n,m)>=2){cout<<1;}
    else if(max(n,m)<=1){cout<<0;}
    return 0;
  }
  while(min(n,m)>0){
    if(n<m){
      if(n-1>=0&&m-2>=0){
        res+=1;n-=1,m-=2;
      }
      else{break;}
    }
    else{
      //res+=1;n-=2,m-=1;
      if(n-2>=0&&m-1>=0){
        res+=1;n-=2,m-=1;
      }
      else{break;}
    }
  }
  cout<<res;
  return 0;
}