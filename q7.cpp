#include <iostream>
using namespace std;
int main(int argc, char *argv[]) {
  int a, b, c, d, t, h, m;
  cin >> a >> b >> c >> d;
  t = (c - a) * 60 + d - b;
  h = t / 60;
  m = t % 60;
  cout << h << " " << m;
  return 0;
}
