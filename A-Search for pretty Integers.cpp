#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 map<int,int>mp1,mp2;
 int n,m;cin>>n>>m;int arr[n],brr[m];
 for(int i=0;i<n;i++){cin>>arr[i];mp1[arr[i]]++;}
  for(int i=0;i<m;i++){cin>>brr[i];mp2[brr[i]]++;}
 sort(arr,arr+n);sort(brr,brr+m);
    for(int i=0;i<n;i++){
      if(mp2.find(arr[i])!=mp2.end()){
        cout<<arr[i];return 0;
      }
    }
   
    int mi=min(arr[0],brr[0]),ma=max(arr[0],brr[0]);
cout<<mi<<ma;


  return 0;
}