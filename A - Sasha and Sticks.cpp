#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll Max=1e9;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
   ll n,k;cin>>n>>k;
   ll div=n/k;
   if(div%2==0){cout<<"NO";}
   else{cout<<"YES";}
   return 0;
}