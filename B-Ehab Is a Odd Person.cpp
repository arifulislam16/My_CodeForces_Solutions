#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 ll n;cin>>n;int even=0,odd=0;
 ll arr[n];
 for(ll i=0;i<n;i++){cin>>arr[i];
  if(arr[i]&1){odd++;}else{even++;}}
//   for(int k=0;k<1000;k++){
//   for(int i=0;i<n;i++){
//     for(int j=i+1;j<n;j++){
//       if((arr[i]+arr[j])&1){
//         if(arr[i]>arr[j]){swap(arr[i],arr[j]);}
//       }
//     }
//   }
// }
  //cout<<"trial\n";for(auto i:arr){cout<<i<<" ";}
  if(odd==0||even==0){
    for(auto i:arr){cout<<i<<" ";}
  }
else{
  sort(arr,arr+n);
  for(auto i:arr){cout<<i<<" ";}
}
return 0;
}
