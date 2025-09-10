#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool inside(int x,int y,int n,int m){
  return x>=0&&x<n&&y>=0&&y<m;
}
int dx[]={1,1,0,-1,-1,-1,0,1};
int dy[]={0,1,1,1,0,-1,-1,-1};
bool isdigit(char ch){
  if(ch=='.'||ch=='*'){return false;}
  return true;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;
  char grid[n][m];
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cin>>grid[i][j];
    }
  }
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      if(isdigit(grid[i][j])){
        int val=grid[i][j]-'0';
        int cnt=0;
        for(int k=0;k<8;k++){
          int x=i+dx[k],y=j+dy[k];
          if(inside(x,y,n,m)&&grid[x][y]=='*'){
            cnt++;
          }
        }
        if(cnt!=val){cout<<"NO";return 0;}
      }
      else if(grid[i][j]=='.'){
        for(int k=0;k<8;k++){
          int x=i+dx[k],y=j+dy[k];
          if(inside(x,y,n,m)){
            if(grid[x][y]=='*'){cout<<"NO";return 0;}
          }

        }
      }
    }
  }
  cout<<"YES";
  return 0;
}