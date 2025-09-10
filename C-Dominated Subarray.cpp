#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool no2(int arr[],int i,int j,int n){
  if(i>=j){return true;}
  map<int,int>mp;
  for(int k=i;k<=j;k++){
    mp[arr[k]]++;
  }
  for(auto l:mp){
    if(l.second>1){return false;}
  }
  return true;
}
int main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
   int n;cin>>n;int arr[n];
   map<int,std::vector<int>>mp;
   for(int i=0;i<n;i++){
    cin>>arr[i];
    mp[arr[i]].pb(i);
   }
   if(mp.size()==n){cout<<-1<<'\n';continue;}
   int ans=INT_MAX;
   for(auto i:mp){
      std::vector<int>v=i.second;
      if(v.size()>1){
      for(int j=0;j<v.size()-1;j++){
        ans=min(ans,v[j+1]-v[j]+1);
      }
    }
   }
   cout<<ans<<'\n';
  }
  return 0;

}