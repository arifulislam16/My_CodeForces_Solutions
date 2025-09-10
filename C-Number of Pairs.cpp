#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int getfi(int val,int arr[],int n){
  int b=0,e=n-1;
  while(b<=e){
    int mid=b+(e-b)/2;
    if(arr[mid]>=val){e=mid-1;}
    else{b=mid+1;}
  }
  return b;
}
int getse(int val,int arr[],int n){
  int b=0,e=n-1;
  while(b<=e){
    int mid=b+(e-b)/2;
    if(arr[mid]<=val){b=mid+1;}
    else{e=mid-1;}
  }
  return e;
}
int main(){
  //cout<<"Ready\n";
  vector<int>v={1,1,1,2,2,2,3,3,4,4, 4, 5,5, 5,  6, 6,7};
              //0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
  //int n;cin>>n;
  //int fi=getfi(v,n);
  //int se=getse(v,n);
  //cout<<fi<<" "<<se;
  int t;cin>>t;
  while(t--){
    int n,l,r;cin>>n>>l>>r;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
    sort(arr,arr+n);
    //for(int i=0;i<n;i++){cout<<arr[i]<<" ";}cout<<'\n';
    ll ans=0;
    for(int i=0;i<n;i++){
      int fi=getfi(abs(l-arr[i]),arr,n);
      int se=getse(abs(r-arr[i]),arr,n);
     
       
     if(fi>se){continue;}
      if(fi<i){fi=i;}
      if(se<i){se=i;}
      //cout<<i<<" "<<fi<<" "<<se<<" _> ";
      if(fi==i){//cout<<se-fi<<"\n";
      ans+=se-fi;}
      else{//cout<<se-fi+1<<'\n';
      ans+=se-fi+1;}
       
     
    }
    cout<<ans<<'\n';
  }
  
}