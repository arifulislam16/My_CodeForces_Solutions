#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int dx[]={1,0,-1,0};
int dy[]={0,1,0,-1};
bool inside(int x,int y,int n,int m){
  return x>=0&&x<n&&y>=0&&y<m;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;char grid[n][m];
  queue<pair<int,int>>q;
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cin>>grid[i][j];
      if(grid[i][j]=='W'){q.push({i,j});}
    }
  }bool visit[n][m];memset(visit,false,sizeof(visit));
  int cnt=0;
  while(!q.empty()){
    pair<int,int>temp=q.front();q.pop();
    int take=0;
    for(int i=0;i<4;i++){

      int x=temp.first+dx[i],y=temp.second+dy[i];
      if(inside(x,y,n,m)&&grid[x][y]=='P'&&!visit[x][y]&&take==0){
        visit[x][y]=true;cnt++;take++;
      }
    }
  }
  cout<<cnt;
  return 0;
}