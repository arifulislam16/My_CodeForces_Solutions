#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	map<char,int>mpw,mpb;
	//mp['q']=9,mp['Q']=9,mp['r']=mp['R']=5,mp['b']=mp['B']=3,
	//mp['k']=mp['K']=3,mp['p']=mp['P']=1;
	mpw['q']=9,mpw['r']=5,mpw['b']=3,mpw['n']=3,mpw['p']=1;
	mpb['Q']=9,mpb['R']=5,mpb['B']=3,mpb['N']=3,mpb['P']=1;
	char arr[8][8];
	for(int i=0;i<8;i++){
		for(int j=0;j<8;j++){cin>>arr[i][j];}
	}
	int sw=0,sb=0;
	for(int i=0;i<8;i++){
		for(int j=0;j<8;j++){
			if(mpw.find(arr[i][j])!=mpw.end()){
				sw+=mpw[arr[i][j]];
			}
			else if(mpb.find(arr[i][j])!=mpb.end()){
				sb+=mpb[arr[i][j]];
			}
		}
	}
	if(sw>sb){cout<< "Black";}
	else if(sw==sb){
		cout<< "Draw";
		
	}
	else{
		cout<< "White";
	}
}