#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
bool possible(pair<int,int>p[],int n,int s){
	for(int i=0;i<n;i++){
		int dval=p[i].first,bouns=p[i].second;
		if(s>dval){
			s+=bouns;
		}
		else{return false;}
	}
	return true;
}
int main(int argc, char const *argv[])
{//	ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int mat[3][3];
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cin>>mat[i][j];
		}
	}
	int x,y,z;
	x=(mat[0][2]+mat[2][0]+mat[1][2]-mat[0][1])/2;
	y=x+mat[0][1]-mat[2][0];
	z=x-mat[1][2]+mat[0][1];
	mat[0][0]=x,mat[1][1]=y,mat[2][2]=z;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<mat[i][j]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
