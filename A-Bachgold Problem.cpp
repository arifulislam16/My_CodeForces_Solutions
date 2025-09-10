#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;cin>>n;
    if(n&1){
        int cnt=(n-3)/2;
        cnt++;cout<<cnt<<"\n";
        for(int i=1;i<=(n-3)/2;i++){
            cout<<"2 ";
        }
        cout<<"3";
    }
    else{
        cout<<n/2<<"\n";
        for(int i=1;i<=(n/2);i++){
            cout<<"2 ";
        }
    }
    return 0;
}