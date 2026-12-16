#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int n, m;
vector<int> a;
int cnt(int x) {
  int t = 1, k = 0;
  for (int i = 1; i < n; i++) {
    if (a[i] >= a[k] + x) {
      k = i;
      t++;
    }
  }
  return t;
}
int main(int argc, char *argv[]) {
  cin >> n >> m;
  a.resize(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  sort(a.begin(), a.end());
  int l = 0, r = a[n - 1] - a[0], mid;
  while (l < r) {
    mid = l + ((r - l + 1) >> 1);
    if (cnt(mid) >= m) {
      l = mid;
    } else {
      r = mid - 1;
    }
  }
  cout << l;
  return 0;
}
