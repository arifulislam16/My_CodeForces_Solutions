#include<bits/stdc++.h>
using namespace std;
int main(){
  map<int,int>mp;
  for(int i=0;i<5;i++){
    int val;cin>>val;mp[val]++;
  }
  int mx=0;
  for(auto &i:mp){
    if(i.second>=3){mx=max(mx,i.first*3);}
    if(i.second>=2){mx=max(mx,i.first*2);}
  }
  int sum=0;
  for(auto &i:mp){
    sum+=i.first*i.second;
  }
  cout<<sum-mx;
}