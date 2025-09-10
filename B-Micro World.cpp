#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
bool comp(int a,int b){return a>b;}
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;int arr[n];bool b[n];
  for(int i=0;i<n;i++){cin>>arr[i];b[i]=true;}
    sort(arr,arr+n);
  for(int i=0;i<n;i++){
    int pos=upper_bound(arr,arr+n,arr[i])-arr;
    if(pos==n){continue;}
    if(arr[i]+k>=arr[pos]){
      b[i]=false;
    }
  }
  int cnt=0;for(int i=0;i<n;i++){if(b[i]){cnt++;}}
  cout<<cnt;
  return 0;
}
