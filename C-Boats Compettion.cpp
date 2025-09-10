#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool same(ll a,ll b){
  if(a<0&&b<0 || a>0&&b>0){return true;}
  return false;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n];map<int,int>mp;
    for(int i=0;i<n;i++){cin>>arr[i];mp[arr[i]]++;}
      std::vector<int> v;
    sort(arr,arr+n);
    for(int i=0;i<n;i++){
      for(int j=i+1;j<n;j++){v.pb(arr[i]+arr[j]);}
    }
    int mx=0;
    for(auto k:v){
      int val=k,cnt=0,i=0,j=n-1;
      while(i<j){
        if(arr[i]+arr[j]==val){cnt++;i++,j--;}
        else if(arr[i]+arr[j]>val){j--;}
        else{i++;}
      }
      mx=max(mx,cnt);
    }
    for(auto i:mp){
      mx=max(mx,(i.second)/2);
    }
    cout<<mx<<"\n";
  }
  return 0;
}