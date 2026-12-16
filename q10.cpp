#include <iostream>
#include <vector>
using namespace std;
int main(int argc, char *argv[]) {
  int n, m;
  cin >> n >> m;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int i = 0; i < m; i++) {
    int s, l, r, mid;
    cin >> s;
    l = 0;
    r = n - 1;
    while (l < r) {
      mid = l + (r - l) / 2;
      if (a[mid] < s) {
        l = mid + 1;
      } else if (a[mid] > s) {
        r = mid - 1;
      } else {
        r = mid;
      }
    }
    if (a[l] != s) {
      cout << -1 << " ";
    } else {
      cout << l + 1 << " ";
    }
  }
  return 0;
}
