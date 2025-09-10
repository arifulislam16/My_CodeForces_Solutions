#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;queue<pair<int,int>>q;
  for(int i=0;i<n;i++){
    int val;cin>>val;q.push({val,i+1});
  }
  while(!q.empty()){
    if(q.size()==1){cout<<q.front().second;return 0;}
    pair<int,int>val=q.front();q.pop();
    if(val.first-m>0){q.push({val.first-m,val.second});}

  }
  return 0;
}