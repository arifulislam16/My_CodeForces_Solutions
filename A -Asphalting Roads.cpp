#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;bool r[n],c[n];int temp=n*n;
  for(int i=0;i<n;i++){r[i]=false,c[i]=false;}
    int day=1;
  while(temp--)  {
    int rh,vh;cin>>rh>>vh;rh--,vh--;
    if(r[rh]==false&&c[vh]==false){
      r[rh]=true;c[vh]=true;
      cout<<day<<" ";
    
    }day++;
  }
  return 0;
}