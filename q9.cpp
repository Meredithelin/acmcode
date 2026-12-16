#include <iostream>
#include <math.h>
using namespace std;
int main(int argc, char *argv[]) {
  long int n, m;
  bool sgn = 0;
  cin >> n;
  if (n < 0) {
    n = abs(n);
    sgn = 1;
  }
  m = 0;
  int i = 0;
  while (n > 0) {
    m = m * 10 + n % 10;
    n /= 10;
  }
  if (sgn) {
    cout << "-" << m;
  } else {
    cout << m;
  }
  return 0;
}
