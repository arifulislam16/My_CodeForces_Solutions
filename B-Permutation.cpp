#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
const int mod=1e9+7;
bool inside(int x,int y){
  return x>=0&&x<2&&y>=0&&y<2;
}
pair<int,int>dx[4]={{1,0},{0,1},{-1,0},{0,-1}};
int main(){

  int t;cin>>t;
  while(t--){
   int n;cin>>n;
   cout<<2<<'\n';
   bool visit[n+1];memset(visit,false,sizeof(visit));
   for(int i=1;i<=n;i++){
    if(!visit[i]){
      visit[i]=true;
      cout<<i<<" ";
      int j=i;
      while(j<=n){
        j=j*2;
        if(j<=n&&!visit[j]){cout<<j<<" ";visit[j]=true;}
      }
    }
   }
   cout<<'\n';
  }
}