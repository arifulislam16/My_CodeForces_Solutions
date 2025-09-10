#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,r,c;cin>>n>>r>>c;
  int val=1;
  int res[r][c];
  for(int i=0;i<r;i++){
    if(i&1){
      for(int j=c-1;j>=0;j--){
          if(val<=n){res[i][j]=val++;}
          else{res[i][j]=0;}
        //res[i][j]=val++;}
      
    }
  }
  else{
    for(int j=0;j<c;j++){
      if(val<=n){res[i][j]=val++;}
      else{res[i][j]=0;}
      //res[i][j]=val++;}
  }
}
}
  if(n>(r*c)){cout<<-1;return 0;}
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
      cout<<res[i][j]<<" ";
    }cout<<"\n";
  }
  return 0;
}