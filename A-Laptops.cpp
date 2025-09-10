#include<bits/stdc++.h>
using namespace std;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first<b.first;
}
int main(int argc, char const *argv[])
{
 /// cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;pair<int,int>p[n];
  for(int i=0;i<n;i++){
    cin>>p[i].first>>p[i].second;
  }
  sort(p,p+n,comp);
  //for(auto i:p){cout<<i.first<<" "<<i.second<<"\n";}
  for(int i=0;i<n-1;i++){
    if(p[i].second>p[i+1].second&&p[i].first<p[i+1].first){
      cout<<"Happy Alex";return 0;
    }
  }
  cout<<"Poor Alex";
  return 0;
}