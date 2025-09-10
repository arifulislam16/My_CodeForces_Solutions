#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
 sort(arr,arr+n);
 int pos=1;
 for(int i=0;i<n;i++){
  if(arr[i]>=pos){pos++;}
 }
 cout<<pos-1;
  return 0;

}