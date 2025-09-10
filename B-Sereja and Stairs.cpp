#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;map<int,int>mp;int arr[n];
  int m=-1;
  for(int i=0;i<n;i++){
    cin>>arr[i];mp[arr[i]]++;
    m=max(arr[i],m);
  //  int val;cin>>val;mp[val]++;
  }
  if(mp.size()==n){
    cout<<n<<"\n";
    sort(arr,arr+n);for(auto i:arr){cout<<i<<" ";}
  }
  else{
    std::vector<int> v;map<int,int>cnt;
    for(auto i:mp){
      v.pb(i.first);
      if(i.first==m){cnt[i.first]=1;}
      else if(i.second>=2){cnt[i.first]=2;}
      else{cnt[i.first]=1;}
    }
    sort(v.begin(),v.end());
    std::vector<int >res;
    for(auto i:v){
      res.pb(i);cnt[i]--;
    }
    reverse(v.begin(),v.end());
    for(auto i:v){
      if(cnt[i]!=0){res.pb(i);}
    }cout<<res.size()<<"\n";
    for(auto i:res){cout<<i<<" ";}
  }
  return 0;
}