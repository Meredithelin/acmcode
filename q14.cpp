#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int n;
class v {
public:
  int w, fa, f;
  vector<int> nei;
};
int main(int argc, char *argv[]) {
  cin >> n;
  vector<v> a(n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> a[i].w;
    a[i].f = a[i].w;
  }
  for (int i = 1; i <= n - 1; i++) {
    int x, y;
    cin >> x >> y;
    a[x].nei.push_back(y);
    a[y].nei.push_back(x);
  }
  vector<int> stk, order;
  stk.reserve(n);
  order.reserve(n);
  stk.push_back(1);
  a[1].fa = 0;
  while (!stk.empty()) {
    int u = stk.back();
    stk.pop_back();
    order.push_back(u);
    for (int v : a[u].nei) {
      if (v != a[u].fa) {
        a[v].fa = u;
        stk.push_back(v);
      }
    }
  }
  int ans = a[1].w;
  for (int i = order.size() - 1; i >= 0; i--) {
    int u = order[i];
    ans = max(a[u].f, ans);
    if (a[u].f > 0 && a[u].fa > 0) {
      a[a[u].fa].f += a[u].f;
    }
  }
  cout << ans;
  return 0;
}
