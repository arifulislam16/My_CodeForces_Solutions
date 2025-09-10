#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //plates
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m,k;cin>>n>>m>>k;
  int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int cnt=0;
  for(int i=0;i<n;i++){
    if(arr[i]==1){
      if(m==0){cnt++;}
      else{m--;}
      //m--;
    }
    else{
      if(k==0&&m==0){cnt++;}
      else if(k>0){k--;}
      else{m--;}
    }
  }
  cout<<cnt;
  return 0;
}