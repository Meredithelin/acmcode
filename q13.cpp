#include <iostream>
#include <vector>
using namespace std;
const int MAXSTEP = 20;
int main(int argc, char *argv[]) {
  int n, m, s;
  cin >> n >> m >> s;
  vector<vector<int>> a(n + 1);
  for (int i = 0; i < n - 1; i++) {
    int x, y;
    cin >> x >> y;
    a[x].push_back(y);
    a[y].push_back(x);
  }
  vector<int> depth(n + 1);
  vector<vector<int>> father(MAXSTEP, vector<int>(n + 1, 0));
  vector<int> stack;
  stack.reserve(n);
  stack.push_back(s);
  depth[s] = 1;
  father[0][s] = 0;
  while (!stack.empty()) {
    int u = stack.back();
    stack.pop_back();
    for (int v : a[u]) {
      if (father[0][u] != v) {
        depth[v] = depth[u] + 1;
        father[0][v] = u;
        stack.push_back(v);
      }
    }
  }
  for (int i = 1; i < MAXSTEP; i++) {
    for (int j = 1; j < n + 1; j++) {
      if (father[i - 1][j] != 0) {
        father[i][j] = father[i - 1][father[i - 1][j]];
      } else {
        father[i][j] = 0;
      }
    }
  }
  for (int i = 0; i < m; i++) {
    int x, y;
    cin >> x >> y;
    if (depth[x] < depth[y]) {
      swap(x, y);
    }
    int diff = depth[x] - depth[y];
    int w = 0;
    while (diff > 0) {
      if ((diff & 1) == 1) {
        x = father[w][x];
      }
      diff = diff >> 1;
      w++;
    }
    if (x == y) {
      cout << x << '\n';
      continue;
    }
    for (int k = MAXSTEP - 1; k >= 0; k--) {
      if (father[k][x] != father[k][y]) {
        x = father[k][x];
        y = father[k][y];
      }
    }
    cout << father[0][x] << '\n';
  }
  return 0;
}
