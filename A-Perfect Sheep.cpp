#include<bits/stdc++.h>
using namespace std;
int dx[]={1,0,-1,0};
int dy[]={0,1,0,-1};
bool inside(int x,int y,int r,int c){
  return x>=0&&x<r&&y>=0&&y<c;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int r,c;cin>>r>>c;
  std::vector<pair<int,int>>wolf;
  char grid[r][c];
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){cin>>grid[i][j];
      if(grid[i][j]=='W'){wolf.push_back({i,j});}
    }
  }  
  while(!wolf.empty()){
    pair<int,int>temp=*(wolf.begin());wolf.erase(wolf.begin());
    int x=temp.first,y=temp.second;
    for(int i=0;i<4;i++){
      int tx=x+dx[i],ty=y+dy[i];
      if(inside(tx,ty,r,c)){
        if(grid[tx][ty]=='S'){cout<<"No";return 0;}
        else if(grid[tx][ty]=='.'){
          grid[tx][ty]='D';
        }
      }
    }
  }
  cout<<"Yes\n";
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){cout<<grid[i][j];}cout<<"\n";
  }
  return 0;
}