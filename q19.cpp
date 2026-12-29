#include <iostream>
#include <vector>
using namespace std;
vector<int> a, c;
long long query(int x) {
  long long res = 0;
  for (; x > 0; x -= x & -x) {
    res += c[x];
  }
  return res;
}
int main(int argc, char *argv[]) {
  int n, q;
  cin >> n >> q;
  a.assign(n + 1, 0), c.assign(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  for (int i = 1; i <= n; i++) {
    c[i] += a[i];
    int fa = i + (i & -i);
    if (fa <= n)
      c[fa] += c[i];
  }
  for (int i = 0; i < q; i++) {
    int x, y, z;
    cin >> x >> y >> z;
    if (x == 1) {
      for (int i = y; i <= n; i += (i & -i)) {
        c[i] += z;
      }
    } else {
      cout << query(z) - query(y - 1) << "\n";
    }
  }
  return 0;
}
