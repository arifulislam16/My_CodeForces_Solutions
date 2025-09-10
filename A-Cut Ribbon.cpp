#include<bits/stdc++.h>
using namespace std;
int dp[40001];
typedef long long ll;


int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,a,b,c;cin>>n>>a>>b>>c;
  //memset(dp,-1,sizeof(dp));
  //cout<<cnt(n,a,b,c,0);
  //(ax+by+cz=n;
  //(n-ax-by)/c;
  int count=0;
  for(int i=0;;i++){
    if(i*a==n){count=max(count,i);}
    if(i*a>n){break;}
    for(int j=0;;j++){
      if(a*i+b*j==n){count=max(count,i+j);}
          if(a*i+b*j>n){break;}
      if(n-a*i-b*j==0){continue;}
     int  z=(n-a*i-b*j)/c;
      if(a*i+b*j+c*z==n){count=max(count,i+j+z);
        //cout<<count<<" "<<i<<" "<<j<<" "<<z<<'\n';
      }
      else if(a*i+b*j+c*z>n){break;}
    }
  }
  cout<<count;
  return 0;
}