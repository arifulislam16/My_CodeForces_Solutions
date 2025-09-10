#include<bits/stdc++.h>
using namespace std;
void build(int b,int e,int arr[],int st[],int i){
  if(b>e){return ;}
  else if(b==e){st[i]=e;return;}
  int mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
  build(b,mid,arr,st,l);
  build(mid+1,e,arr,st,r);
  st[i]=(arr[st[l]]>arr[st[r]])?st[l]:st[r];
}
int getmin(int b,int e,int st[],int arr[],int i,int qs,int qe){
  if(b>e||b>qe||e<qs){return -1;}
  else if(b>=qs&&e<=qe){return st[i];}
  int mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
  int lq=getmin(b,mid,st,arr,l,qs,qe);
  int rq=getmin(mid+1,e,st,arr,r,qs,qe);
  if(lq==-1){return rq;}
  else if(rq==-1){return lq;}
  else{
    return (arr[lq]>arr[rq])?lq:rq;
  }
}
void getdep(int b,int e,int arr[],int st[],int dep[],int d,int n){
  if(b>e){return ;}
  else if(b==e){dep[b]=d;return;}
  int m=getmin(0,n-1,st,arr,0,b,e);
  if(m==-1){return;}
  dep[m]=d;
  getdep(b,m-1,arr,st,dep,d+1,n);
  getdep(m+1,e,arr,st,dep,d+1,n);
}
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){cin>>arr[i];}
    int h=ceil(log2(n));int size=(2*pow(2,h))-1;
    int st[size+10];
    build(0,n-1,arr,st,0);
    int dep[n];memset(dep,0,sizeof(dep));
    getdep(0,n-1,arr,st,dep,0,n);
    for(int i=0;i<n;i++){cout<<dep[i]<<" ";}cout<<'\n';
  }
}