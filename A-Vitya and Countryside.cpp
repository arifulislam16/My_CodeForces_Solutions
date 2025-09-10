#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  if(n==1){
    if(arr[0]==15){cout<<"DOWN";}
    else if(arr[0]==0){cout<<"UP";}
    else{cout<<-1;}
  }
  else{
    if(arr[n-1]==0){cout<<"UP";}
   else if(arr[n-1]==15){cout<<"DOWN";}
    else if(arr[n-1]>arr[n-2]){cout<<"UP";}
    else{cout<<"DOWN";}
  }
  return 0;
}