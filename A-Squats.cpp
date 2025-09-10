#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;string s;cin>>s;
  int up=0,low=0;for(int i=0;i<n;i++){if(s[i]=='X'){up++;}
else{low++;}}
  if(up==low){cout<<0<<"\n"<<s;return 0;}
  else{
   if(up>low){
   cout<<abs(up-(n/2))<<"\n";
      int d=(up-low)/2;
      for(int i=0;i<n;i++){
        if(d==0){break;}
        if(s[i]=='X'){s[i]='x';d--;}
      }cout<<s;
   }
   else{
    cout<<abs((n/2)-low)<<"\n";
    //up;
    int d=(low-up)/2;
    for(int i=0;i<n;i++){
      if(d==0){break;}
      if(s[i]=='x'){s[i]='X';d--;}
    }cout<<s;
   }
  }
  return 0;
}