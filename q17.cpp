#include <iostream>
using namespace std;
vector<int> a(200000, -1);
int dfs(int x) {
  if (a[x] == -1) {
    return x;
  } else {
    return a[x] = dfs(a[x]);
  }
}
int main(int argc, char *argv[]) {
  int n, m;
  cin >> n >> m;
  for (int i = 0; i < m; i++) {
    int z, x, y;
    cin >> z >> x >> y;
    if (z == 1) {
      if (dfs(x) != dfs(y)) {
        a[dfs(x)] = dfs(y);
      }
    } else {
      if (dfs(x) == dfs(y))
        cout << "Y" << "\n";
      else
        cout << "N" << "\n";
    }
  }
  return 0;
}
