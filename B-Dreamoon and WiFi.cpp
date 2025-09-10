#include<bits/stdc++.h>
using namespace std;
double dp[20][40];
#define inff 2000.0
double cnt(int i,int  j,string &s,double tar){
  if(i==s.size()){
    return j==tar;
  }
  else if(dp[i][j]!=inff){return dp[i][j];}
  else if(s[i]=='?'){
    double op1=cnt(i+1,j+1,s,tar);
    double op2=cnt(i+1,j-1,s,tar);
    return dp[i][j]=(op1+op2)/2.0;
  }
  else {
    if(s[i]=='+'){return dp[i][j]=cnt(i+1,j+1,s,tar);}
    return dp[i][j]=cnt(i+1,j-1,s,tar);
  }
}
int main(){
  string s1,s2;
  cin>>s1>>s2;
  double tar=0;
  for(int i=0;i<s1.size();i++){
    if(s1[i]=='+'){tar+=1;}
    else{tar-=1;}
  }
  for(int i=0;i<20;i++){
    for(int j=0;j<40;j++){dp[i][j]=inff;}
  }
  double ans=cnt(0,0,s2,tar);
  printf("%.10f",ans);
}