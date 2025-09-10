#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;

int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;pair<int,int>p[n];
  for(int i=0;i<n;i++){cin>>p[i].first>>p[i].second;}
  int l=p[0].first,r=p[0].second;
for(int i=1;i<n;i++){
  l=min(l,p[i].first),r=max(r,p[i].second);
}
  int indx=-1;
  for(int i=0;i<n;i++){
    if(p[i].first==l&&p[i].second==r){cout<<i+1;return 0;}
  }
  cout<<indx;

//  return 0;

}