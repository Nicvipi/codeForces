#include <bits/stdc++.h>
using namespace std;
int main(){
    int con=0;
    string input;
    cin >> input;

    for (int i = 0; i <= input.length()-1;i++){

	if(input[i] == input[i+1]){
	    con++;
	    if(con ==6){
		cout<<"YES";
		return 0;
	    }

	}
	else{
	    con =0;
	}

    }
    cout <<"NO"<<endl;
    
    return 0;
}
