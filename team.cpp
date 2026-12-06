#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    int p;
    int v;
    int t;
    int con;
    int sol= 0;
    cin >> n;

    for (int i = 0; i<n;i++){
	cin >>p>>v>>t;
	con = p+v+t;

	if (con >=2){
	    sol+=1;
	}
    }
    cout<< sol;

    return 0;
}
