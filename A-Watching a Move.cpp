#include<bits/stdc++.h>
using namespace std;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first<=b.first;
}
int main(){
  int n,x;cin>>n>>x;
  pair<int,int>p[n];
  for(int i=0;i<n;i++){
    cin>>p[i].first>>p[i].second;
  }
  sort(p,p+n,comp);
  int ans=0;
  for(int i=0;i<n-1;i++){
    ans+=(p[i+1].first-p[i].second-1)%x;
  }
  ans+=(p[0].first-1)%x;
  for(int i=0;i<n;i++){
    ans+=(p[i].second-p[i].first+1);
  }
  cout<<ans;
}