#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{// cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;char grid[n][n];
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){cin>>grid[i][j];}
  }int mcnt=0;
  for(int i=0;i<n;i++){
    string s="";for(int j=0;j<n;j++){s+=grid[i][j];}
    int cnt=1;
    for(int k=0;k<n;k++){
      string res="";for(int l=0;l<n;l++){res+=grid[k][l];}
      if(res==s){cnt++;}
    }
    mcnt=max(mcnt,cnt-1);
  }
  cout<<mcnt;
  return 0;
}
