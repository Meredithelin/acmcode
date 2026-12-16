#include <iostream>
#include <vector>
using namespace std;
int main(int argc, char *argv[]) {
  int n, m;
  cin >> n >> m;
  vector<int> a(n + 1);
  for (int i = 1; i < n + 1; i++) {
    cin >> a[i];
  }
  vector<int> f(m + 1);
  f[0] = 1;
  for (int i = 1; i < n + 1; i++) {
    for (int j = m; j >= a[i]; j--) {
      f[j] = f[j] + f[j - a[i]];
    }
  }
  cout << f[m];
  return 0;
}
