#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    unsigned w;cin>>w;
    if(!(w&1)&&w!=2){cout<<"YES";}
    else{cout<<"NO";}
    return 0;
}