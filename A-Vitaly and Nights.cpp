#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;cin>>n>>m;
    int cnt=0;
    while(n--){
        bool arr[2*m];
        for(int i=0;i<2*m;i++){
            cin>>arr[i];
        }
        for(int i=1;i<2*m;i+=2){
            cnt+=arr[i]|arr[i-1];
        }
    }cout<<cnt;
    return 0;
}