#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  map<ll,ll>mp;
  ll n,m;cin>>n;int arr[n];for(ll i=0;i<n;i++){cin>>arr[i];
    mp[arr[i]]=i;}
    cin>>m;ll left=0,right=0;
    while(m--){
      ll val;cin>>val;
      left+=(mp[val]+1);right+=n-1-mp[val]+1;
    }
    cout<<left<<" "<<right;
  return 0;

}