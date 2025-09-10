#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;cin>>t;
  while(t--){
    string s[9];int mat[9][9];
    for(int i=0;i<9;i++){cin>>s[i];}
    for(int i=0;i<9;i++){
      for(int j=0;j<9;j++){mat[i][j]=s[i][j]-'0';}
    }
    for(int i=0;i<9;i++){
      for(int j=0;j<9;j++){
        if(mat[i][j]==1){cout<<2;}
        else{cout<<mat[i][j];}
      }
      cout<<'\n';
    }
    cout<<'\n';
  }
}