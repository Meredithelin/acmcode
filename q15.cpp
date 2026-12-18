#include <cmath>
#include <iostream>
using namespace std;
int main(int argc, char *argv[]) {
  long long n, l, r, mid;
  cin >> n;
  l = 1, r = n;
  while (l < r) {
    mid = l + ((r - l) >> 1);
    if (pow(mid + 1, 3) <= n) {
      l = mid + 1;
    } else {
      r = mid;
    }
  }
  cout << l;
  return 0;
}
