#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int a,b,c;cin>>a>>b>>c;
    if(c==1){
      cout<<1;for(int i=1;i<a;i++){cout<<0;}cout<<" ";
      for(int i=1;i<=b;i++){cout<<1;}
        cout<<"\n";
    }else if(c==min(a,b)){
      cout<<1;for(int i=1;i<a;i++){cout<<0;}cout<<" ";
      cout<<1;for(int i=1;i<b;i++){cout<<0;}
      cout<<"\n";
    }
    else{
      if(a<b){
        cout<<1;for(int i=1;i<a;i++){cout<<0;}cout<<" ";
        cout<<1;for(int i=1;i<b;i++){if(i==b-c){cout<<1;}else{cout<<0;}}
        cout<<"\n";
      }
      else{
        cout<<1;for(int i=1;i<a;i++){if(i==a-c){cout<<1;}else{cout<<0;}}
        cout<<" ";
        cout<<1;for(int i=1;i<b;i++){cout<<0;}
        cout<<"\n";
      }
    }
  }

}