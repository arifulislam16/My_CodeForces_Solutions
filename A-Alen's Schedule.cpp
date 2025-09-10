#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  int n;cin>>n;bool arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int fi=-1,se=-1;
  for(int i=0;i<n;i++){if(arr[i]){fi=i+1;break;}}
  for(int i=n-1;i>=0;i--){if(arr[i]){se=i-1;break;}}
  int cnt=0,sum=0;
  for(int i=fi;i<=se+1;i++){
    if(!arr[i]){cnt++;}
    else{
     // cout<<cnt<<" ";
      if(cnt>=2){sum+=cnt;}
      cnt=0;
    }
  }
  if(fi==-1&&se==-1){cout<<0;return 0;}
  fi-=1,se+=1;
  cout<<se-fi+1-sum;
  return 0;
}