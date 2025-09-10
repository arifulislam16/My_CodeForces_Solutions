#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;pair<int,int>p[n];
  for(int i=0;i<n;i++){
    cin>>p[i].first;p[i].second=i+1;
  }
  sort(p,p+n);
  int sum=0,cnt=0;std::vector<int> v;
  for(int i=0;i<n;i++){
    if(sum+p[i].first<=k){sum+=p[i].first;cnt++;
      v.pb(p[i].second);}
  }
  cout<<cnt<<"\n";
  for(auto i:v){cout<<i<<" ";}
  return 0;
}