#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 ll n;cin>>n;ll a[n],b[n];for(ll i=0;i<n;i++){cin>>a[i];}
for(ll i=0;i<n;i++){cin>>b[i];}
int sum1=a[0],sum2=b[0];
for(int i=1;i<n;i++){
  sum1=sum1|a[i];
}

for(int i=1;i<n;i++){sum2=sum2|b[i];}
cout<<sum1+sum2;

  return 0;
}