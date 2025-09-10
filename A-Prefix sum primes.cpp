#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int cn1=0,cn2=0;
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){
    cin>>arr[i];if(arr[i]==1){cn1++;}
    else{cn2++;}
  }
  if(cn1==0){for(auto i:arr){cout<<i<<" ";}}
  else if(cn2==0){for(auto i:arr){cout<<i<<" ";}}
  else{
    cout<<2<<" "<<1<<" ";cn1--,cn2--;
    for(int i=0;i<cn2;i++){cout<<2<<" ";}
      for(int i=0;i<cn1;i++){cout<<1<<" ";}
  }
}
