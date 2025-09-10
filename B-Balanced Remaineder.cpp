#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n];int c0=0,c1=0,c2=0;
    for(int i=0;i<n;i++){cin>>arr[i];}
    for(int i=0;i<n;i++){
      if(arr[i]%3==0){c0++;}
      else if(arr[i]%3==1){c1++;}
      else{c2++;}
    }
    int step=0;
    while(1){
      if(c0==c1&&c0==c2){cout<<step<<"\n";break;}
      else{
        int m=-1;m=max(c0,max(c1,c2));
        if(c0==m){
          c0--,c1++;
        }
        else if(c1==m){
          c1--,c2++;
        }
        else{c2--,c0++;}step++;
      }
    }
  }
  return 0;
}