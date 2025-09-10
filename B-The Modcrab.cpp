#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int h1,a1,c1,h2,a2;cin>>h1>>a1>>c1>>h2>>a2;
  std::vector<string>v;
  for(int i=0;;i++){
    if(h2<=0){break;}
    if(i&1 &&h2>0){
      h1-=a2;
    }
    else{
      if(a1>=h2){v.pb("STRIKE");break;}
      if(h1<=a2){
        h1+=c1;v.pb("HEAL");
      }
      else{
        h2-=a1;v.pb("STRIKE");
      }
    }
  }
  cout<<v.size()<<'\n';
  for(auto i:v){cout<<i<<'\n';}
  return 0;
}
