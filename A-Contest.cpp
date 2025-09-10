#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int a,b,c,d;cin>>a>>b>>c>>d;
    a=max((3*a)/10,((a-(a*c)/250)));
    b=max((3*b)/10,((b-(b*d)/250)));
    if(a>b){
        cout<<"Misha";
    }
    else if(a<b){
        cout<<"Vasya";
    }
    else{
        cout<<"Tie";
    }
    
    return 0;
}