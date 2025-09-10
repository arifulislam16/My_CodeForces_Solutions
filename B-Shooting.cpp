#include<bits/stdc++.h>
using namespace std;
bool comp(pair<int,int>a,pair<int,int>b){
  return a.second>b.second;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;
  pair<int,int>arr[n];for(int i=0;i<n;i++){arr[i].first=i;
    cin>>arr[i].second;}
    sort(arr,arr+n,comp);
int sum=0;
for(int i=0;i<n;i++){
  sum+=arr[i].second*i+1;
}
cout<<sum<<"\n";
for(auto i:arr){
  cout<<i.first+1<<" ";
}
}