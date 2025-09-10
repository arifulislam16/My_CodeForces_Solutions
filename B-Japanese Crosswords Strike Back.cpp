#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
   int n,k;cin>>n>>k;
   int sum=0;
   for(int i=0;i<n;i++){
    int val;cin>>val;sum+=val;
   }
   sum+=n-1;
   if(sum==k){cout<<"YES";}
   else{cout<<"NO";}
  return 0;
}