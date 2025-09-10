#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first<b.first;
}
int main(int argc, char const *argv[])
{ //3 to go
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;pair<int,int>p[3];
  for(int i=0;i<3;i++){
    cin>>p[i].first>>p[i].second;
  }
  int fi=p[0].first,se=p[1].first,th=p[2].first;
  n-=fi+se+th;
  p[0].second-=fi,p[1].second-=se,p[2].second-=th;
  if(n>=p[0].second){fi+=p[0].second;n-=p[0].second;}
  else{fi+=n;n=0;}
  if(n>=p[1].second){se+=p[1].second;n-=p[1].second;}
  else{se+=n;n=0;}
  if(n>=p[2].second){th+=p[2].second;}
  else{th+=n;}
  
  cout<<fi<<" "<<se<<" "<<th;
  return 0;
}