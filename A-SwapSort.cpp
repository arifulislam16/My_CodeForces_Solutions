#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first>b.first;
}
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n],brr[n];
  for(ll i=0;i<n;i++){cin>>arr[i];brr[i]=arr[i];}
    sort(brr,brr+n);
  std::vector<pair<int,int>>v;
  for(ll i=0;i<n;i++){
    if(arr[i]==brr[i]){continue;}
    else{
      for(int j=i+1;j<n;j++){
        if(arr[j]==brr[i]){v.pb({i,j});swap(arr[i],arr[j]);
        break;
      }
      }
    }
  }
  cout<<v.size()<<'\n';for(auto i:v){cout<<i.first<<" "<<i.second<<'\n';}
  return 0;
}
