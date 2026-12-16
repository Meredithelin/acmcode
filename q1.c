#include <stdio.h>
int a[10], used[10];
int n;
void dfs(int pos) {
  if (pos > n - 1) {
    for (int i = 0; i < n; i++) {
      printf("%5d", a[i]);
    }
    printf("\n");
    return;
  }
  for (int i = 0; i < n; i++) {
    if (!used[i]) {
      a[pos] = i + 1;
      used[i] = 1;
      dfs(pos + 1);
      used[i] = 0;
    }
  }
}
int main() {
  scanf("%d", &n);
  dfs(0);
  return 0;
}
