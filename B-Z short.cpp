#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n);
  int i=0,j=n-1;
  while(i<=j){
    if(i==j){cout<<arr[i];break;}
    cout<<arr[i]<<" "<<arr[j]<<" ";
    i++,j--;
  }
  return 0;
}