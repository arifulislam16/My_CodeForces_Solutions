#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,a,b;cin>>n>>a>>b;if(a>b){swap(a,b);}
  std::vector<int>v;for(int i=1;i<=n;i++){v.pb(i);}
  int k=1,res=0;
  while(v.size()>2){
    bool flag=true;
    std::vector<int>v1;
    for(int i=0;i<v.size()-1;i+=2){
      if(v[i]==a&&v[i+1]==b){
        res=k;flag=false;break;
      }
       else if(v[i]==a||v[i+1]==a){v1.pb(a);}
      else if (v[i]==b||v[i+1]==b){v1.pb(b);}
      else if(v[i]!=a&&v[i+1]!=b){v1.pb(v[i]);}
     
    }
    if(!flag){break;}
    v=v1;k++;
  //  for(auto i:v){cout<<i<<" ";}cout<<'\n';
  }
  if(pow(2,k)==n){cout<<"Final!";}
  else{cout<<k;}
  return 0;
}
