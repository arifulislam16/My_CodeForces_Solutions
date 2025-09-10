#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool inside(int i,int j,int n,int m){
  return i>=0&&i<n&&j>=0&&j<m;
}
int main(int argc, char const *argv[])
{// cout<<"READY\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
  int n,m,x,y;cin>>n>>m>>x>>y;
  char grid[n][m];for(int i=0;i<n;i++){for(int j=0;j<m;j++){
    cin>>grid[i][j];
  }}int cost=0;
  bool visit[n][m];memset(visit,false,sizeof(visit));
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      if(grid[i][j]=='.'&&!visit[i][j]){
        visit[i][j]=true;
        if(inside(i,j+1,n,m)&&grid[i][j+1]=='.'){
          //inside;
           if(y<2*x){cost+=y;visit[i][j+1]=true;}
           else{
            cost+=x;
           }
        }
        else{
          visit[i][j]=true;cost+=x;        }
      }
    }
  }cout<<cost<<"\n";
  }
  return 0;
}