// problem 1539B - codeforces
#include <bits/stdc++.h>
using namespace std;
int main() {
  int n, q;
  string s;
  cin >> n >> q >> s;
  vector<long long> pref(n + 1, 0);

  for (int i = 1; i <= n; i++) {
    long long w = (s[i - 1] - 'a') + 1;
    pref[i] = pref[i - 1] + w;
  }
  for (int i = 0; i < q; i++) {
    int l, r;
    cin >> l >> r;
    cout << (pref[r] - pref[l - 1]) << endl;
  }
  return 0;
}
