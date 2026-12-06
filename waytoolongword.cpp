#include <bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cin >> n;
    string test[n];
    for(int i = 0; i < n; i++){
	cin >> test[i];
    }
    for(int i =0; i <n; i++){
	string result="";
	if (test[i].length() <= 10){
	    result = test[i];
	}
	else{
	    char fc = test[i][0];
	    char lc = test[i][test[i].length()-1];
	    string l =to_string(test[i].length()-2);
	    result = fc+l+lc;
	}
	cout<<result<<endl;

    }
    
    return 0;
}
