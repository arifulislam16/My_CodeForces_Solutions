#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int ar[n],b[n];for(int i=0;i<n;i++){cin>>ar[i];}
  for(int i=0;i<n;i++){cin>>b[i];}
  map<int,int>mp;int pos=-1;
  for(int i=0;i<n;i++){
    if(mp.find(b[i])!=mp.end()){cout<<0<<" ";continue;}
    int cnt=0;
    for(int j=pos+1;j<n;j++){
      if(b[i]==ar[j]){
        mp[b[i]]=true;pos=j;cout<<cnt+1<<" ";break;
      }
      else{
        cnt++;mp[ar[j]]=true;
      }
    }
  }
  return 0;
}