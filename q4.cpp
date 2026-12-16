#include <iostream>
#include <string>
using namespace std;

int n, m;
string a[100];
bool visited[100][100];

const int dx[4] = {-1, 1, 0, 0};
const int dy[4] = {0, 0, -1, 1};

void dfs(int x, int y) {
    visited[x][y] = true;
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;  
        if (a[nx][ny] == '#' || visited[nx][ny]) continue;     
        dfs(nx, ny);
    }
}

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];

    dfs(0, 0);  

    cout << (visited[n - 1][m - 1] ? "Yes" : "No") << endl;
    return 0;
}
