#include <iostream>
using namespace std;
int n, m;
struct d {
  char ch;
  bool flag;
};
vector<vector<d>> a;
char dx[4] = {-1, 0, 0, 1};
char dy[4] = {0, 1, -1, 0};
bool dfs(int x, int y) {
  if (x == n && y == m) {
    return 1;
  }
  int cnt = 0;
  for (int i = 0; i < 4; i++) {
    if (a[x + dx[i]][y + dy[i]].ch != '#' &&
        a[x + dx[i]][y + dy[i]].flag == 0) {
      if (dfs(x + dx[i], y + dy[i]))
        cnt++;
    }
  }
  if (!cnt)
    return 0;
  else
    return 1;
}
int main(int argc, char *argv[]) {
  cin >> n >> m;
  a.assign(n + 2, vector<d>(m + 2, {'#', 0}));
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {
      cin >> a[i][j].ch;
    }
  }
  if (dfs(1, 1))
    cout << "Yes";
  else
    cout << "No";
  return 0;
}
