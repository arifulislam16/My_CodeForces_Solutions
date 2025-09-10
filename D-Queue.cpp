#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
  ll n;cin>>n;ll arr[n];
  for(ll i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n);
  ll pre=arr[0],cnt=0;
  for(int i=1;i<n;i++){
    if(pre<=arr[i]){pre+=arr[i];}
    else{
      cnt++;
    }
  }
  cout<<n-cnt;
  return 0;
}