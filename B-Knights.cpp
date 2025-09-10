#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int dx[]={2,2,1,-1,-2,-2,-1,1};
int dy[]={-1,1,2,2,1,-1,-2,-2};
bool inside(int x,int y,int n){
  return x>=0&&x<n&&y>=0&&y<n;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;char grid[n][n];bool visit[n][n];
  memset(visit,false,sizeof(visit));
  queue<pair<pair<int,int>,char>>q;
  memset(grid,'0',sizeof(grid));
  q.push({{0,0},'W'});grid[0][0]='W';
  visit[0][0]=true;
  while(!q.empty()){
    pair<pair<int,int>,char>temp=q.front();q.pop();
    int x=temp.first.first,y=temp.first.second;
    char ch=temp.second;
    for(int i=0;i<8;i++){
      int tx=x+dx[i],ty=y+dy[i];
      if(inside(tx,ty,n)&&!visit[tx][ty]){
        visit[tx][ty]=true;q.push({{tx,ty},(ch=='W')?'B':'W'});
        grid[tx][ty]=(ch=='W')?'B':'W';
      }
    }
  }
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){if(!visit[i][j]){grid[i][j]='B';}}
  }
for(int i=0;i<n;i++){
  for(int j=0;j<n;j++){cout<<grid[i][j];}cout<<"\n";
}
}