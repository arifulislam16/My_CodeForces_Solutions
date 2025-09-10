#include<bits/stdc++.h>
using namespace std;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first<b.first;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n];map<int,int>mp;int m=0;
    for(int i=0;i<n;i++){cin>>arr[i];mp[arr[i]]++;}
      for(auto i:mp){
        m=max(m,i.second);
      }
      if(m<mp.size()){cout<<m<<"\n";}
      else if(m==mp.size()){cout<<mp.size()-1<<"\n";}
      else cout<<mp.size()<<"\n";
  }
  return 0;
}