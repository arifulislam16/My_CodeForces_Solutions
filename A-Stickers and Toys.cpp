#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n,s,t;cin>>n>>s>>t;
    int m=min(s,t);
    cout<<(n-m+1)<<"\n";
  }
  return 0;
}