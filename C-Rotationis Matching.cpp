#include<bits/stdc++.h>
using namespace std;
int main(){
 int n;cin>>n;int a[n],b[n],c[n];
 for(int i=0;i<n;i++){cin>>a[i];}
 for(int i=0;i<n;i++){cin>>b[i];}
  map<int,int>mp,mp2;
  for(int i=0;i<n;i++){mp[b[i]]=i;}
  for(int i=0;i<n;i++){
    int cur=i-mp[a[i]];
    if(cur<0){cur+=n;}
    mp2[cur]+=1;
  }
  int ans=0;
  for(auto&i:mp2){ans=max(ans,i.second);}
  cout<<ans;
}