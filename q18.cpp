#include <iostream>
using namespace std;
int main(int argc, char *argv[]) {
  int n;
  cin >> n;
  vector<int> m(n);
  for (int i = 0; i < n; i++) {
    cin >> m[i];
  }
  vector<int> sum(n);
  sum[0] = m[0];
  for (int i = 0; i < n - 1; i++) {
    sum[i + 1] = sum[i] + m[i + 1];
  }
  vector<vector<int>> f(n, vector<int>(n, 0));
  for (int j = 1; j < n; j++) {
    for (int i = 0; i < n - j; i++) {
      int maxij = 0;
      for (int k = i; k <= i + j; k++) {
        maxij = max(maxij, f[i][k] + f[k][i + j]);
      }
      if (i != 0) {
        f[i][i + j] = maxij + sum[i + j] - sum[i - 1];
      } else {
        f[i][i + j] = maxij + sum[i + j];
      }
    }
  }
  cout << f[0][n - 1];
  return 0;
}
