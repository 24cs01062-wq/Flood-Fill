//
//  main.cpp
//  floodfill
//
//  Created by Raam Sundaran on 01/07/26.
//

#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<char>> grid;

int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};

void floodFill(int x, int y, char oldColor, char newColor) {
    if (x < 0 || y < 0 || x >= n || y >= m) return;
    if (grid[x][y] != oldColor) return;
    if (grid[x][y] == newColor) return;

    grid[x][y] = newColor;

    for (int i = 0; i < 4; i++) {
        floodFill(x + dx[i], y + dy[i], oldColor, newColor);
    }
}

int main() {
    cout << "Enter rows and cols: ";
    cin >> n >> m;

    grid.resize(n, vector<char>(m));

    cout << "Enter grid (characters):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    int x, y;
    char newColor;

    cout << "Enter start x y: ";
    cin >> x >> y;

    cout << "Enter new character: ";
    cin >> newColor;

    char oldColor = grid[x][y];

    floodFill(x, y, oldColor, newColor);

    cout << "\nResult:\n";
    for (auto &row : grid) {
        for (auto &c : row) {
            cout << c << " ";
        }
        cout << "\n";
    }

    return 0;
}
