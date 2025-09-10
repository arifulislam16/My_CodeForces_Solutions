#include<bits/stdc++.h>
using namespace std;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first<b.first;
  
}
int main(){
  int t;cin>>t;
  while(t--){
    int n,k;cin>>n>>k;vector<pair<int,int>>v(n,{0,0});
    for(int i=0;i<n;i++){cin>>v[i].first;}
    for(int i=0;i<n;i++){cin>>v[i].second;}
    // for(auto &i:v){
    //   cout<<i.first<<" ,"<<i.second<<'\n';
    // }
    sort(v.begin(),v.end(),comp);
    int tmp=k;
    for(int i=0;i<n;i++){
      if(v[i].first<=tmp){tmp+=v[i].second;}
    }
    cout<<tmp<<'\n';
  }
}