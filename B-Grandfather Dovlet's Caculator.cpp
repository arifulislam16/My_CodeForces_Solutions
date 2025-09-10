#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c9[10]={6,2,5,5,4,5,6,3,7,6};
//int c0=6,c1=2,c2=5,c3=5,c4=4,c5=5,c6=6,c7=3,c8=7,c9=7;
ll get(ll n){
  ll sum=0;
  while(n>0){
    sum+=c9[n%10];
    n=n/10;
  }
  return sum;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll a,b;cin>>a>>b;
  ll sum=0;
  while(a<=b){
    sum+=get(a);
    a++;
  }
  cout<<sum;
  return 0;
}