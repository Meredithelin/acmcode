#include <iostream>
using namespace std;
int main(int argc, char *argv[]) {
  int n, h;
  cin >> n;
  vector<int> a(7), b(7);
  for (int i = 0; i < 7; i++) {
    if (n > 0)
      h = i;
    a[i] = n % 10;
    n /= 10;
  }
  for (int i = 0; i <= h; i++) {
    b[i] =
  }
  return 0;
}
