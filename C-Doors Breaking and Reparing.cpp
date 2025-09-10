#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
bool comp(pair<char,int>&a,pair<char,int>&b){
  return a.first-'a'<b.first-'a';
}
int  main(int  argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,x,y;cin>>n>>x>>y;int arr[n];
  for(int i=0;i<n;i++){cin>>arr[i];}int cnt=0;
    if(x>y){cout<<n;return 0;}
  sort(arr,arr+n);
  for(int i=0;i<n;i++){
    if(i%2==0){
      //damage
      arr[i]-=x;if(arr[i]<=0){cnt++;}
    }
    else{
      arr[i]+=y;
    }
  }
  cout<<cnt;
  return 0;
}
