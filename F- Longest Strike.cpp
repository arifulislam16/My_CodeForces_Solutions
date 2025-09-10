#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
  int tc;cin>>tc;
  while(tc--){
    int n,k;cin>>n>>k;int arr[n];map<int,int>mp;
    for(int i=0;i<n;i++){cin>>arr[i];mp[arr[i]]+=1;}
    vector<int>v;
    for(auto&i:mp){
      if(i.second>=k){v.pb(i.first);}
    }
    if(v.size()==0){cout<<-1<<'\n';continue;}
    sort(v.begin(),v.end());
    vector<vector<int>>nv;
    int b=0,e=0,i=0;
    while(i<v.size()-1){
      if(v[i+1]-v[i]==1){e+=1;}
      else{nv.pb({b,e});b=i+1,e=i+1;}
      i+=1;
    }
    if(b<v.size()&&e<v.size()){nv.pb({b,e});}
    int ans=-1,fi=-1,se=-1;
    for(auto&i:nv){
      int b=i[0],e=i[1];
      if(ans<v[e]-v[b]){ans=v[e]-v[b];fi=v[b],se=v[e];}
    }
    if(ans==-1){cout<<ans;}
    else{cout<<fi<<" "<<se;}
    cout<<'\n';
  }
}