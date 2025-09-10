#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
ll  grid[301][301];
bool inside(ll  x,ll  y,ll  r,ll  c){
  return x>=0&&x<r&&y>=0&&y<c;
}
ll  dx[]={1,0,-1,0};
ll  dy[]={0,1,0,-1};
bool cke(ll  r,ll  c,queue<pair<ll ,ll >>&q){
    while(!q.empty()){
      pair<ll ,ll >tmp=q.front();q.pop();
      ll  x=tmp.first,y=tmp.second;
      ll  cnt=grid[x][y];
      ll  ncn=0;
      for(ll  i=0;i<4;i++){
        ll  tx=x+dx[i],ty=y+dy[i];
        if(inside(tx,ty,r,c)){ncn++;}
      }
      if(cnt>ncn){return false;}
    }
    return true;
}
int main(int  argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll  t;cin>>t;
  while(t--){
    ll  r,c;cin>>r>>c;
    queue<pair<ll ,ll >>q;//bool flag=true;
    for(ll  i=0;i<r;i++){
      for(ll  j=0;j<c;j++){cin>>grid[i][j];
        if(grid[i][j]>0){q.push({i,j});}
      }
    }

    //if(!flag){cout<<"NO\n";continue;}
    if(!cke(r,c,q)){cout<<"NO\n";continue;}
    cout<<"YES\n";
    for(ll  i=0;i<c;i++){
      if(i==0||i==c-1){
        grid[0][i]=grid[r-1][i]=2;
      }
      else{
        grid[0][i]=grid[r-1][i]=3;
      }
    }
    for(ll  i=1;i<r-1;i++){
      grid[i][0]=grid[i][c-1]=3;
    }
    for(ll  i=1;i<r-1;i++){
      for(ll  j=1;j<c-1;j++){grid[i][j]=4;}
    }
    for(ll  i=0;i<r;i++){
      for(ll  j=0;j<c;j++){cout<<grid[i][j]<<" ";}
        cout<<"\n";
    }
  }
  return 0;

}