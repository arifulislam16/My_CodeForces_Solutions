#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int cnt=0;
  sort(arr,arr+n);
  for(int i=1;i<n-1;i++){
    if(arr[i]>arr[0]&&arr[i]<arr[n-1]){cnt++;}
  }
  cout<<cnt;
  return 0;
}