#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int t;cin>>t;int cnt=0;
    while(t--){
        int p,q;cin>>p>>q;
        if(q-p>=2){
            cnt++;
        }
    }
    cout<<cnt;
    return 0;
}