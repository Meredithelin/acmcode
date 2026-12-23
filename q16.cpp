#include <iostream>
using namespace std;
int main(int argc, char *argv[]) {
  int r;
  cin >> r;
  vector<vector<int>> a(r + 1, vector<int>(r + 1, 0));
  for (int i = 0; i < r; i++) {
    for (int j = 0; j <= i; j++) {
      cin >> a[i][j];
    }
  }
  vector<int> b(r);
  for (int i = r; i >= 1; i--) {
    for (int j = i - 1; j >= 0; j--) {
      b[j] = max(b[j + 1], b[j]) + a[i - 1][j];
    }
  }
  cout << b[0];
  return 0;
}
