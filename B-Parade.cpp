#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;pair<int,int>p[n];int l=0,r=0;
  for(int i=0;i<n;i++){
    cin>>p[i].first>>p[i].second;
    l+=p[i].first,r+=p[i].second;
  }
  int res=abs(l-r);int in=-1;
  for(int i=0;i<n;i++){
    int tl=l,tr=r;
    tl-=p[i].first,tr-=p[i].second;
    tl+=p[i].second,tr+=p[i].first;
    if(abs(tl-tr)>res){res=abs(tl-tr);in=i+1;}
  }
  if(in==-1){cout<<0;}
  else{cout<<in;}
}