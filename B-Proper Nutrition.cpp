#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first<b.first;
}
int main(int argc, char const *argv[])
{ //3 to go
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,a,b;cin>>n>>a>>b;
  for(ll i=0;;i++){
    ll y1=n-a*i;
    if(y1<0){cout<<"NO";return 0;}
    if(y1%b==0&&y1>=0){
      cout<<"YES\n"<<i<<" "<<y1/b;return 0;
    }
  }
  return 0;
}