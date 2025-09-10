#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,wc,bc;cin>>n>>wc>>bc;
  int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int sum=0,w=0,b=0;
  for(int i=0,j=n-1;i<=j;i++,j--){
    if(arr[i]==arr[j]){
      if(arr[i]==2){sum+=2*min(wc,bc);}
    }
    else if(arr[i]==2){
      if(arr[j]==1){b++;}else{w++;}
    }
    else if(arr[j]==2){
      if(arr[i]==1){b++;}else{w++;}
    }
    else{cout<<-1;return 0;}
  }
  sum+=(wc*w)+(bc*b);
  if(n&1){
    int mi=n/2;if(arr[mi]==2){sum-=min(wc,bc);}
  }
  cout<<sum;
  return 0;
}