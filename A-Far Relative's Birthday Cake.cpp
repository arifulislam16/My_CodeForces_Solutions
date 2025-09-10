#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;cin>>n;
  char mat[n][n];
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){cin>>mat[i][j];}
  }
  int ans=0;
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      if(mat[i][j]=='.'){continue;}
      else{
        int row=0,col=0;
        for(int k=i+1;k<n;k++){
          if(mat[k][j]=='C'){row+=1;}
        }
        for(int k=j+1;k<n;k++){
          if(mat[i][k]=='C'){col+=1;}
        }
        ans+=row+col;
      }
    }
  }
  cout<<ans;
}