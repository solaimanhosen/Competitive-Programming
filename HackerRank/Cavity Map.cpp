#include <stdio.h>
#include <iostream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define     MAXN        105

char grid[MAXN][MAXN];

int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};

bool cavity(int x, int y) 
{
    for (int i = 0; i < 4; i++) {
        if (grid[x][y] <= grid[x+dx[i]][y+dy[i]]) return false;
    }
    return true;
}

int main()
{
    //fli();
    int t, n, c,  m;
    cin >> n;
    for(int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
            //cout << grid[i] << endl;
        }
    }
    int counter = 0;
    for (int i = 1; i < n-1; i++) {
        for (int j = 1; j < n-1; j++) {
            if (cavity(i, j)) grid[i][j] = 'X';
        }
    }
    for(int i = 0; i < n; i++) {
        cout << grid[i] << endl;
    }

    return 0;
}
