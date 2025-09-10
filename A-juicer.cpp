#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 int n,b,d;cin>>n>>b>>d;
 int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
 int sum=0,cnt=0;
 for(int i=0;i<n;i++){
  if(arr[i]<=b){
    sum+=arr[i];
    if(sum>d){sum=0,cnt++;}
  }
 }
cout<<cnt;
}