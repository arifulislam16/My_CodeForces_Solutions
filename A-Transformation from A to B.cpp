#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool dfs(ll  a,ll  b,std::vector<ll >&v){
  if(a==b){return true;}
  if((2*a)<=b){
    v.push_back(2*a);
    if(dfs((2*a),b,v)){return true;}
    v.pop_back();
  }
  if((10*a)+1<=b){
    v.push_back((10*a)+1);
    if(dfs((10*a)+1,b,v)){return true;}
    v.pop_back();
  }
  return false;
}
int main(int  argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll a,b;cin>>a>>b;
  std::vector<ll > v;
  v.push_back(a);
  if(dfs(a,b,v)){
    cout<<"YES\n"<<v.size()<<"\n";
    for(auto i:v){cout<<i<<" ";}
  }else{cout<<"NO";}
  return 0;
}