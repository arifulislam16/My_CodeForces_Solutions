#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n];map<int,int>mp;
  for(int i=0;i<n;i++){
    cin>>arr[i];mp[arr[i]]++;
  }
  for(auto i:mp){if(i.second>2){cout<<"NO";return 0;}}
  std::vector<int>in,de;
  for(auto i:mp){
    if(i.second==2){
      in.push_back(i.first),de.push_back(i.first);
    }
    else{in.push_back(i.first);}
  }
  cout<<"YES\n";
  sort(in.begin(),in.end());sort(de.begin(),de.end(),comp);
  cout<<in.size()<<"\n";for(auto i:in){cout<<i<<" ";}cout<<"\n";
  cout<<de.size()<<"\n";for(auto i:de){cout<<i<<" ";}
  return 0;

}