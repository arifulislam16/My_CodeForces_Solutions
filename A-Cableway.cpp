#include<bits/stdc++.h>
using namespace std;
bool allin(int arr[]){
  return arr[0]<=0&&arr[1]<=0&&arr[2]<=0;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int arr[3];cin>>arr[0]>>arr[1]>>arr[2];
  int i=0,t=-1;
  while(!allin(arr)) {
    arr[i%3]-=2;i++,t++;
  } 
  cout<<t+30;
  return 0;
}