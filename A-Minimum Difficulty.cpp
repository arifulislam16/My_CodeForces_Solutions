#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
    int minel=INT_MAX;
    bool box[n];memset(box,true,sizeof(box));
    for(int i=1;i<n-1;i++){
        box[i]=false;int lomax=INT_MIN;
        for(int j=1;j<n;j++){
            if(!box[j]){continue;}
            else if (!box[j-1]){
                //minel=min(minel,max(arr[j]-arr[j-2]));
                lomax=max(lomax,(arr[j]-arr[j-2]));
            }
            else{
                //minel=min(minel,max(arr[j]-arr[j-1]));
                lomax=max(lomax,(arr[j]-arr[j-1]));
            }
        }
       // cout<<lomax<<" ";
        minel=min(minel,lomax);
        box[i]=true;
    }
    cout<<minel;
    return 0;
}