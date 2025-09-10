#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long llu;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    llu n,k;cin>>n>>k;
    llu odd=ceil((double)n/2);
    llu even=n-odd;
    if(k<=odd){
        cout<<2*k-1;
    }
    else{
        cout<<2*(k-odd);
    }
    return 0;
}