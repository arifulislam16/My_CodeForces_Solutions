#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool inside(int i,int j,int n){
  return i>=0&&i<n&&j>=0&&j<n;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;
  char grid[n][n];bool visit[n][n];memset(visit,false,sizeof(visit));
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){cin>>grid[i][j];}
  }
bool flag=true;
   for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
     if(grid[i][j]=='.'&&!visit[i][j]){
      if(inside(i+1,j,n)&&grid[i+1][j]=='.'&&!visit[i+1][j]&&inside(i+1,j+1,n)&&grid[i+1][j+1]=='.'&&!visit[i+1][j+1]&&inside(i+1,j-1,n)&&
       grid[i+1][j-1]=='.'&&!visit[i+1][j-1]&&inside(i+2,j,n)&&grid[i+2][j]=='.'&&!visit[i+2][j]){
        visit[i+1][j]=visit[i+1][j+1]=visit[i+1][j-1]=visit[i+2][j]=true;
      }
      else{
        cout<<"NO";return 0;
      }
     }
    }
   }
  cout<<"YES";
  return 0;  
}