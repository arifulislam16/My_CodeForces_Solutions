#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl "\n"
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int a,b,c,r;cin>>a>>b>>c>>r;int d1=c-r,d2=c+r;
    if(a>b){swap(a,b);}
    if(a<=d1&&d2<=b){cout<<(d1-a)+(b-d2)<<endl;}
    else if(d2<=a||b<=d1){cout<<b-a<<endl;}
    else if(a<=d1&&b<=d2){cout<<d1-a<<endl;}
    else if(a>=d1&&b<=d2){cout<<0<<endl;}
    else{
      cout<<b-d2<<endl;
    }
  }
  return 0;
}