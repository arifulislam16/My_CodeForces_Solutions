#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 int n,m;cin>>n>>m;
 std::vector<int>v;
 for(int i=1;i<=n;i++){
  int mi=INT_MAX;
  int sell;cin>>sell;
  for(int j=0;j<sell;j++){
    int val;cin>>val;mi=min(val,mi);
  }
  if(mi+1<=m){v.pb(i);}
 }
 cout<<v.size()<<"\n";
 for(auto i:v){cout<<i<<" ";}
  return 0;
}