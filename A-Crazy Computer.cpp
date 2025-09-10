#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,c;cin>>n>>c;
    int arr[n+1];for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    int cnt=1;
    for(int i=2;i<=n;i++){
        if(arr[i]-arr[i-1]<=c){
            cnt++;
        }
        else{
            cnt=1;
        }
    }
    cout<<cnt;
    return 0;
}