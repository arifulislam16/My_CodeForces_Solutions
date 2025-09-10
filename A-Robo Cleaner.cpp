#include<bits/stdc++.h>
using namespace std;
bool inside(int x,int y,int row,int col){
  return x>=1&&x<=row&&y>=1&&y<=col;
}
int main(){
//   5
// 10 10 6 1 2 8
// 10 10 9 9 1 1
// 9 8 5 6 2 1
// 6 9 2 2 5 8
// 2 2 1 1 2 1
int t;cin>>t;
while(t--){
  int row,col,rx,ry,dx,dy;cin>>row>>col>>rx>>ry>>dx>>dy;
  queue<pair<pair<int,int>,int>>q;q.push({{rx,ry},0});
  bool visit[row+1][col+1];memset(visit,false,sizeof(visit));
  visit[rx][ry]=true;int ans=0,dir=1,dic=1;
  while(q.size()){
    pair<pair<int,int>,int>tmp=q.front();q.pop();
    int tx=tmp.first.first,ty=tmp.first.second,d=tmp.second;
    if(tx==dx||ty==dy){ans=d;break;}
// cout<<tx<<" "<<ty<<" - "<<dir<<","<<dic<<'\n';
    //   if(tx==row||tx==1){dir=-dir;}
    // else if(ty==col||ty==1){dic=-dic;}
    // tx+=dir,ty+=dic;
   //  if(!inside(tx+dir,ty+dic,row,col)){
       if(tx+dir>row||tx+dir<1){dir=-dir;}
       if(ty+dic>col||ty+dic<1){dic=-dic;}
     //}
     //if(!visit[tx+dir][ty+dic]){
     q.push({{tx+dir,ty+dic},d+1});
     visit[tx+dir][ty+dic]=true;
     //}
    //}
  }
  cout<<ans<<'\n';
}
}