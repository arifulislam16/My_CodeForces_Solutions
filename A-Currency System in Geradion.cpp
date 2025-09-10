#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;bool flag=false;
  int arr[n];for(int i=0;i<n;i++){cin>>arr[i];
    if(arr[i]==1){flag=true;}}
    if(flag){cout<<-1;}
    else{cout<<1;}
  return 0;
}