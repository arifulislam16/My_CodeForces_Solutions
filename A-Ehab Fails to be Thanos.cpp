#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[2*n];for(int i=0;i<2*n;i++){cin>>arr[i];}
  sort(arr,arr+(2*n));
  int l=0,r=0;
  for(int i=0;i<n;i++){l+=arr[i];}
  for(int i=n;i<2*n;i++){r+=arr[i];}
  if(l==r)  {cout<<-1;}
  else{
    for(auto i:arr){cout<<i<<" ";}
  }

  return 0;

}