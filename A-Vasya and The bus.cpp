#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool comp(char ch1,char ch2){
  return ch1-'0'<ch2-'0';
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,m;cin>>n>>m;
if(n==0&&m==0){cout<<0<<" "<<0;}
  else if(n==0){cout<<"Impossible";}
else if(m==0){cout<<n<<" "<<n;}
  else{
    cout<<max(n,m)<<" "<<m+n-1;
  }
  return 0;
}