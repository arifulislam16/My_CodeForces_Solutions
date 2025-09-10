#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;set<int>s;
  for(int i=0;i<n;i++){
    int val;cin>>val;s.insert(val);
  }
  int j=1;
  for(auto i:s){
    if((i)!=j){cout<<j;return 0;}
    j++;
  }
  cout<<j;
  return 0;
}