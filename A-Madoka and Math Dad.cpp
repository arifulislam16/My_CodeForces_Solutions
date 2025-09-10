#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
void getprint(int one,int two){
  if(two>=one){
    int turn=0;
    while(one>0||two>0){
      if(turn%2==0){cout<<"2";two-=1;}
      else{cout<<"1";one-=1;}
      turn+=1;
    }
  }
  else{
    int turn=1;
    while(one>0||two>0){
      if(turn&1){cout<<"1";one-=1;}
      else{cout<<"2";two-=1;}
      turn+=1;
    }
  }
}
void solve(int n){
  int one=0,two=0;int turn=1;
  while(n>0){
    if(turn&1){
      if(n-1>=0){n-=1;one+=1;}
    }
    else{
      if(n-2>=0){n-=2;two+=1;}
      else if(n-1>=0){n-=1;one+=1;}
    }
    turn+=1;
  }
  if(one==two+1|| two==one+1){getprint(one,two);}
  else if(one-two==2){one-=2;two+=1;getprint(one,two);}
  else{getprint(one,two);}

}
int main(){
  int tc;cin>>tc;
  while(tc--){
    int n;cin>>n;
    solve(n);cout<<'\n';
  }
}