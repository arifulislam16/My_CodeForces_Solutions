#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){
    return a>b;
}
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n,f;cin>>n>>f;int file[n+1];
    for(int i=0;i<n;i++){
        cin>>file[i];
    }
    sort(file,file+n,comp);
    int cnt=0,take=0,i=0;
    while(take<f){
        take+=file[i++];
        cnt++;
    }
    cout<<cnt;
    
    return 0;
}