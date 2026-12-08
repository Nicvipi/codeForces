
// probelm 1030A -- codeforces
#include <bits/stdc++.h>
using namespace std;
int main() {
  int n;
  int check = 0;
  cin >> n;
  for (int i = 0; i < n; i++) {
    int val;
    cin >> val;
    if (val == 1)
      check = 1;
  }
  if (check >= 1)
    cout << "HARD" << endl;
  else if (check == 0)
    cout << "EASY" << endl;

  return 0;
}
