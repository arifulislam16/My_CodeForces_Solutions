#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int ans=-1;
  for(int i=0;i<n;i++){
    int cnt=1;
    //right->
    for(int j=i;j<n-1;j++){
      if(arr[j]>=arr[j+1]){cnt++;}
      else{break;}
    }
    //<- left
    for(int k=i;k>0;k--){
      if(arr[k]>=arr[k-1]){cnt++;}
      else{break;}
    }
    ans=max(ans,cnt);
  }
  cout<<ans;
  return 0;
}