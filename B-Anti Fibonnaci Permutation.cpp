#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(){
// 2
// 4
// 3
// 4 1 3 2
// 1 2 4 3
// 3 4 1 2
// 2 4 1 3
// 3 2 1
// 1 3 2
// 3 1 2

int tc;cin>>tc;
while(tc--){
 int n;cin>>n;vector<int>v(n);
 for(int i=1;i<=n;i++){v[i-1]=i;}
 reverse(v.begin(),v.end());
 
 int i=n-1;
   for(auto&j:v){cout<<j<<" ";}cout<<'\n';
 while(i>0){
    swap(v[i],v[i-1]);
   for(auto&j:v){cout<<j<<" ";}cout<<'\n';
   //(v[i],v[i-1]);
   i-=1;
 }
 
 
}
}