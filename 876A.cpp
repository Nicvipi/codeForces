// problem 876A - Trip for meal- codeforces
#include <bits/stdc++.h>
using namespace std;
int main() {
  int n, a, b, c;
  cin >> n >> a >> b >> c;
  int dist = min(a, min(b, c));
  if (dist == a || dist == b || n == 1) {
    cout << (n - 1) * min(a, b);

  } else {
    dist = min(a, b) + (c * (n - 2));
    cout << dist << endl;
  }
  return 0;
}
