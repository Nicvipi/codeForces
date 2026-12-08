// problem 980A - Links and Pearls- codeforces
#include <bits/stdc++.h>
using namespace std;
int main() {
  string s;
  cin >> s;
  auto couO = count(s.begin(), s.end(), 'o');
  auto couD = count(s.begin(), s.end(), '-');
  if (couO == 0) {
    cout << "YES";
  } else if (couD % couO == 0) {
    cout << "YES";
  } else {
    cout << "NO";
  }

  return 0;
}
