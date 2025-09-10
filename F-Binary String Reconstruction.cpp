#include<bits/stdc++.h>
using namespace std;
int main(){
  int q;cin>>q;
  while(q--){
 int n1,n2,n3;cin>>n1>>n2>>n3;
 if(n2==0){
   if(n1>0){for(int i=0;i<=n1;i++){cout<<0;}}
   else{for(int i=0;i<=n3;i++){cout<<1;}}
  
  //000011111110
 }
 else  if(n2&1){
   string tmp="01";n2-=1;
   while(n2>0){
     if(n2%2==0){tmp+='0';}
     else{tmp+='1';}
     n2-=1;
   }
   for(int i=0;i<n3;i++){tmp+='1';}
   string t="";for(int i=0;i<n1;i++){t+='0';}
   t+=tmp;cout<<t;
 }
 else{
   string tmp="01";n2-=1;
   while(n2>1){
     if(n2%2==0){tmp+='1';}else{tmp+='0';}n2-=1;
   }
   for(int i=0;i<n3;i++){tmp+='1';}tmp+='0';
   string t="";for(int i=0;i<n1;i++){t+='0';}t+=tmp;
   cout<<t;
 }
  cout<<'\n';
  }
}