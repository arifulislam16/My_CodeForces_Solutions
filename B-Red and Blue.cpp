#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--)  {
   int n,m;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
   cin>>m;int brr[m];for(int i=0;i<m;i++){cin>>brr[i];}
   int dp1[n],dp2[m];dp1[0]=arr[0],dp2[0]=brr[0];
   for(int i=1;i<n;i++){dp1[i]=dp1[i-1]+arr[i];}
    for(int i=1;i<m;i++){dp2[i]=dp2[i-1]+brr[i];}
    int res1=max(0,*max_element(dp1,dp1+n));
    int res2=max(0,*max_element(dp2,dp2+m)) ;
    cout<<max(0,res2+res1)<<"\n";
    //cout<<max(0,*max_element(dp1,dp1+n)+*max_element(dp2,dp2+m))<<"\n";
  }
  return 0;
}