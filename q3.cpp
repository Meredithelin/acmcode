#include <iostream>
#include<vector>
#include<string>
using namespace std;
int main() {
  int n, m;
  cin >> n >> m;
  vector<string> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  int x[8] = {-1, 1, 0, 0, -1, -1, 1, 1};
  int y[8] = {0, 0, -1, 1, -1, 1, -1, 1};
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (a[i][j] == '*') {
        cout << "*";
      } else {
        int count = 0;
        for (int k = 0; k < 8; k++) {
          if (i + y[k] < n && i + y[k] >= 0 && j + x[k] < m && j + x[k] >= 0) {
            if (a[i + y[k]][j + x[k]] == '*') {
              count++;
            }
          }
        }
        cout << count;
      }
    }
    cout << "\n";
  }
}
