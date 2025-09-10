#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int r,c;cin>>r>>c;int grid[r][c];
  int res=-1;
  for(int i=0;i<r;i++){
    int m=INT_MAX;
    for(int j=0;j<c;j++){
      cin>>grid[i][j];
      m=min(grid[i][j],m);
    }
    res=max(res,m);
  }
  cout<<res;
  return 0;
}