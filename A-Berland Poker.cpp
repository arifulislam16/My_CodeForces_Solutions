#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool inside(int i,int j,int n,int m){
  return i>=0&&i<n&&j>=0&&j<m;
}
int main(int argc, char const *argv[])
{ //cout<<"READY\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
  int n,m,k;cin>>n>>m>>k;
  if(m==0){cout<<0<<"\n";}
  else if(m<=n/k){cout<<m<<"\n";}
  else {
    int d1=k-1,d2=m-(n/k);
    d1=ceil((double)d2/d1);
    cout<<(n/k)-d1<<"\n";
  }
  }
  return 0;
}