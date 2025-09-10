#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int dx[]={1,1,0};
int dy[]={0,-1,-1};
bool inside(int x,int y,int r,int c){
  return x>=0&&x<r && y>=0&&y<c;
}
bool oneofchar(char ch){
  if(ch=='a'||ch=='f'||ch=='c'||ch=='e'){return true;}
  return false;
}
int main(int argc, char const *argv[])
{  // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int r,c;cin>>r>>c;char grid[r][c];
  for(int i=0;i<r;i++){for(int j=0;j<c;j++){cin>>grid[i][j];}}
    bool visit[r][c];memset(visit,false,sizeof(visit));
  int cnt=0;
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
      if(oneofchar(grid[i][j])&&!visit[i][j]){
        std::vector<char> v;v.push_back(grid[i][j]);
        for(int k=0;k<3;k++){
          int tx=i+dx[k],ty=j+dy[k];
          if(inside(tx,ty,r,c)&&oneofchar(grid[tx][ty])){
            //sum+=grid[tx][ty]-'a';
            v.push_back(grid[tx][ty]);
          }
        }
        sort(v.begin(),v.end());
        if(v.size()==4){
          string s="acef";bool flag=true;
          for(int i=0,j=0;i<4;i++,j++){if(v[i]!=s[j]){
            flag=false;
            break;}}
            if(flag){cnt++;}
        }
      }
    }
  }
  cout<<cnt;
}