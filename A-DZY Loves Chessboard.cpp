#include<bits/stdc++.h>
using namespace std;
pair<int,int>dx[4]={{1,0},{0,1},{-1,0},{0,-1}};
bool inside(int i,int j,int n,int m){return i>=0&&i<n&&j>=0&&j<m;}
char mat[201][201];
bool visit[201][201];
void dfs(int i,int j,int n,int m,int col){
  visit[i][j]=true;if(col==1){mat[i][j]='B';}else{mat[i][j]='W';}
  for(int k=0;k<4;k++){
    int x=i+dx[k].first,y=j+dx[k].second;
    if(inside(x,y,n,m)&&!visit[x][y]&&mat[x][y]=='.'){
      dfs(x,y,n,m,1-col);
    }
  }
}
int main(){
  int n,m;cin>>n>>m;
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){cin>>mat[i][j];}
  }
  memset(visit,false,sizeof(visit));
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      if(mat[i][j]=='.'&&!visit[i][j]){
        dfs(i,j,n,m,1);
      }
    }
  }
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cout<<mat[i][j];
    }
    cout<<'\n';
  }
}