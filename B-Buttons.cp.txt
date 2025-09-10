#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;
    int arr[n];int c[3];memset(c,0,sizeof(c));
    for(int i=0;i<n;i++){
      cin>>arr[i];
      c[arr[i]%3]++;
    }
    int res=0;
    while(1){
      if(c[0]==c[1]&&c[0]==c[2]){break;}
      else{
        int m=-1;
        m=max(max(c[0],c[1]),c[2]);
        if(m==c[0]){
          c[0]--,c[1]++;res+=1;
        }
        else if(m==c[1]){
          c[1]--,c[2]++; res+=1;
        }
        else{
          c[2]--,c[0]++;res+=1;
        }
      }
    }
    cout<<res<<"\n";
  }
  return 0;
}