#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;
    vector<int>v(3,0);
    if(n%3==0){v[0]=n/3;}
    else{v[0]=(n/3)+1;}
    //cout<<v[0]<<"\n";
    n-=v[0];
    if(n&1){v[1]=(n+1)/2;v[2]=n-v[1];}
    else{v[1]=n/2,v[2]=n/2;}
    sort(v.begin(),v.end());
    for(int i=1;i<3;i++){
      if(v[i-1]==v[i]){v[i-1]-=1;v[i]+=1;}
      
    }
    sort(v.begin(),v.end());
    for(int i=1;i<3;i++){
      if(v[i-1]==v[i]){v[i-1]-=1;v[i]+=1;}
      
    }
    cout<<v[1]<<" "<<v[2]<<" "<<v[0]<<"\n";
  }
}