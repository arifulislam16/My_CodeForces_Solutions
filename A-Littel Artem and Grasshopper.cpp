#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;string s;cin>>s;
  int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int i=0;
  while(n--){
    if(s[i]=='>'){
      i+=arr[i];
      if(i>=s.length()){cout<<"FINITE";
      return 0;}
    }
    else{
      i-=arr[i];
      if(i<0){cout<<"FINITE";
      return 0;}
    }
  } 
  cout<<"INFINITE"; 
  return 0;
}