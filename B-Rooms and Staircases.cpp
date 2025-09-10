#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
   int n;cin>>n;
  // bool arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
   string arr;cin>>arr;
   if(arr[0]=='1'||arr[n-1]=='1'){cout<<2*n<<"\n";}
   else{
    int fi=-1,se=-1;
    for(int i=0;i<n;i++){
      if(arr[i]=='1'){
        fi=max(abs(i-n),abs(i+1));break;
      }
    }
    for(int i=n-1;i>=0;i--){
      if(arr[i]=='1'){
        se=max(abs(i-n),abs(i+1));break;
      }
    }
    if(fi==-1&&se==-1){cout<<n<<"\n";continue;}
    //cout<<fi<<" "<<se;
    ll m=max(fi,se);cout<<m*2<<"\n";
   }
  }  
  return 0;
}