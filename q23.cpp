#include <iostream>
#include <vector>
using namespace std;
int main(int argc, char *argv[]) {
  int n;
  cin >> n;
  vector<long long> f(2, 1);
  while (n > 1) {
    f[1] += f[0];
    f[0] = f[1] - f[0];
    n--;
  }
  cout << f[1] % 1000000007;
  return 0;
}
