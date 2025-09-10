#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first>b.first;
}
bool check(int x,int y,int n){
  return (4*x)+(7*y)==n;
}
int main(int argc, char const *argv[])
{  // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;
  for(int i=0;;i++){
    if(4*i>n){cout<<-1;return 0;}
    for(int j=0;;j++){
      if((4*i)+(7*j)==n){
        for(int k=0;k<i;k++){cout<<4;}
          for(int l=0;l<j;l++){cout<<7;}
            return 0;
      }
      else if((4*i)+(7*j)>n){break;}
    }
  }
  return 0;
}