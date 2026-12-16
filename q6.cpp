#include <iostream>
using namespace std;

int n;
int a[35][35];
bool vis[35][35];

const int dx[4] = {-1, 1, 0, 0};
const int dy[4] = {0, 0, -1, 1};

void dfs(int x, int y) {
    vis[x][y] = true;                       // 进入就标记，避免重复访问
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx < 0 || nx >= n || ny < 0 || ny >= n) continue;  // 越界
        if (a[nx][ny] != 0 || vis[nx][ny]) continue;           // 不是空地或已访问
        dfs(nx, ny);
    }
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    // 从边界上的 0 出发，标记所有能到达的 0
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            bool onBorder = (i == 0 || i == n - 1 || j == 0 || j == n - 1);
            if (onBorder && a[i][j] == 0 && !vis[i][j]) dfs(i, j);
        }
    }

    // 没被标记的 0 就是圈内的 0
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == 0 && !vis[i][j]) a[i][j] = 2;
            cout << a[i][j] << (j == n - 1 ? '\n' : ' ');
        }
    }
    return 0;
}
