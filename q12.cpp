#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main(int argc, char *argv[]) {
  int n, x;
  cin >> n >> x;
  vector<int> l(n);
  vector<int> w(n);
  vector<int> u(n);
  for (int i = 0; i < n; i++) {
    cin >> l[i] >> w[i] >> u[i];
  }
  vector<int> f(x + 1);
  for (int i = 1; i <= n; i++) {
    for (int j = x; j >= u[i]; j--) {
      f[j] = max((f[j] + l[i]), (f[j - u[i]] + w[i]));
    }
    for (int k = min(u[i] - 1, x); k > 0; k--) {
      f[k] += l[i];
    }
  }
  cout << f[x] * 5;
  return 0;
}
