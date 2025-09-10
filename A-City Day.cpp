#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,x,y;cin>>n>>x>>y;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  for(int i=0;i<n;i++){
    bool flag=true;
    int l=i-1,r=i+1;
    for(int j=l,k=0;j>=0&&k<x;j--,k++){
      if(arr[i]>=arr[j]){flag=false;break;}
    }
    if(!flag){continue;}
    for(int m=r,p=0;m<n&&p<y;m++,p++){
      if(arr[i]>=arr[m]){flag=false;break;}
    }
    if(flag){cout<<i+1;return 0;}
  }   
  return 0;
}