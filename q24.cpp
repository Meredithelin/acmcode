#include <iostream>
using namespace std;
struct EDGE {
  int n1, n2;
  int value;
};
struct DSU {};
int main(int argc, char *argv[]) {
  int n, m;
  cin >> n >> m;
  vector<EDGE> edge(m);
  for (int i = 0; i < m; i++) {
    cin >> edge[i].n1 >> edge[i].n2 >> edge[i].value;
  }
  sort(edge.begin(), edge.end(), [](EDGE &a, EDGE &b) {
    if (a.value < b.value)
      return 1;
    else
      return 0;
  });

  return 0;
}
