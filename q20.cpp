#include <iostream>
using namespace std;
int main(int argc, char *argv[]) {
  int h, m, d, m1, h1;
  cin >> h >> m >> d;
  m1 = (m + d) % 60;
  h1 = (h + (m + d) / 60) % 24;
  cout << h1 << " " << m1;
  return 0;
}
