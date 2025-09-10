#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
    int i=0,j=n-1,pre=0,t=0,a=0,b=0;
    while(i<=j){
      if(t%2==0){
        int sum=0;
        while(i<=j&&sum<=pre){sum+=arr[i];i+=1;}
        a+=sum;pre=sum;t+=1;
      }
      else{
        int sum=0;
        while(i<=j&&sum<=pre){sum+=arr[j];j-=1;}
        b+=sum;pre=sum;t+=1;
      }
    }
    cout<<t<<" "<<a<<" "<<b<<"\n";
  }
}