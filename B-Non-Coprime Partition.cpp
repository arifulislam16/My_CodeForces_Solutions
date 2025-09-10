#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;

int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;
  if(n==1||n==2){cout<<"No";}
  else{
    cout<<"Yes\n";
    cout<<n-1<<" ";for(int i=1;i<n;i++){cout<<i<<" ";}
    cout<<"\n"<<1<<" "<<n;
    //cout<<"\n"<<__gcd((n*(n+1))/2,n);
  }
  return 0;
}