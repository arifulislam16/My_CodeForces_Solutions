#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[2*n];
  for(int i=0;i<2*n;i++){cin>>arr[i];}
    sort(arr,arr+(2*n));
  for(int i=0,j=(2*n)-1;i<n;i++,j--){
    if(arr[i]>=arr[j]){cout<<"NO";return 0;}
  }
  cout<<"YES";
  return 0;
}