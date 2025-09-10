#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;
  int arr[m];for(int i=0;i<m;i++){cin>>arr[i];arr[i]-=1;}
  int res[n];memset(res,-1,sizeof(res));
  //memset-> 0,-1,char,true,false;
  for(int i=0;i<n;i++){
    for(int j=arr[i];j<n;j++){
      if(res[j]==-1){res[j]=arr[i];}
    }
  }
  for(int i=0;i<n;i++){cout<<res[i]+1<<" ";}
  return 0;
 }