#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    int arr[n+1];for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int mlen=1,m=0;
    for(int i=1;i<n;i++){
        if(arr[i]>=arr[i-1]){
            mlen++;
        }
        else{
            m=max(m,mlen);
            mlen=1;
        }
    }
    cout<<max(m,mlen);
    return 0;
}