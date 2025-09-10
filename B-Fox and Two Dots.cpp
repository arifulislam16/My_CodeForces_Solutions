#include<bits/stdc++.h>
using namespace std;
char mat[51][51];
bool visit[51][51];
map<pair<int,int>,pair<int,int>>par;
bool inside(int i,int j,int row,int col){
  return i>=0&&i<row&&j>=0&&j<col;
}
pair<int,int>dx[4]={{1,0},{0,1},{-1,0},{0,-1}};
bool dfs(int i,int j,int row,int col,char &ch){
  visit[i][j]=true;
  for(int k=0;k<4;k++){
    int x=i+dx[k].first,y=j+dx[k].second;
    if(inside(x,y,row,col)&&mat[x][y]==ch){
      if(!visit[x][y]){
        par[{x,y}]={i,j};
        if(dfs(x,y,row,col,ch)){return true;}
      }
      else{
        pair<int,int>tmp=par[{i,j}];
        if(tmp.first!=x&&tmp.second!=y){return true;}
      }
    }
    
  }
  return false;
}
int solve(int row,int col){
  for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){
      if(!visit[i][j]){
        par[{i,j}]={-1,-1};
        if(dfs(i,j,row,col,mat[i][j])){return true;}
      }
    }
  }
  return false;
}
int main(){
  int row,col;cin>>row>>col;
  for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){cin>>mat[i][j];}
  }
  memset(visit,false,sizeof(visit));
  int ans=solve(row,col);  
  (ans)?cout<<"Yes":cout<<"No";
}