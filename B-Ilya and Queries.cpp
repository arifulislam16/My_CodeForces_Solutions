#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s;cin>>s;int n=s.length();
  int arr[n];arr[0]=0;
  for(int i=0;i<n-1;i++){
      if(s[i]==s[i+1]){arr[i+1]=arr[i]+1;}
      else{arr[i+1]=arr[i];}
  }  
  int q;cin>>q;
  while(q--){
    int l,r;cin>>l>>r;l--,r--;
    cout<<arr[r]-arr[l]<<"\n";
  }
  return 0;
}