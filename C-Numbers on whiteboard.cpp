#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;
      vector<pair<int,int>>p;
    vector<int>v;for(int i=1;i<=n;i++){v.push_back(i);}
    while(v.size()>1){
      int x=v.back();v.pop_back();int y=v.back();v.pop_back();
      int ele=ceil((double)(x+y)/(double)2);
      v.push_back(ele);p.push_back({x,y});

    }
    cout<<v[0]<<"\n";
    for(auto i:p){
      cout<<i.first<<" "<<i.second<<"\n";
    }
  }
  return 0;
}