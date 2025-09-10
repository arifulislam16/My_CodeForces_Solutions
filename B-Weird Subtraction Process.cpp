#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll a,b;cin>>a>>b;
  while((a>=2*b || b>=2*a)&&(a>0&&b>0) ){
    if(a>=2*b){a=a%(b*2);}
    else if(b>=2*a){b=b%(a*2);}
  }
  cout<<a<<" "<<b;
  return 0;
}