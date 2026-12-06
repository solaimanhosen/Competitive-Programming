#include <iostream>
#include <stdio.h>
#include <queue>

using namespace std;

#define MAXN                105
#define BOUNDARY(x, y)      5



int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};

char grid[MAXN][MAXN];
bool visit[MAXN][MAXN];
int n;

int valid(int x, int y)
{
    if(x >= 0 && x < n && y >= 0 && y < n) return true;
    return false;
}

int BFS(int x, int y)
{
    //printf("Calling BFS: %d %d\n", x, y);
    int tx, ty;
    int counter = grid[x][y] == 'x';
    queue< pair< int, int > > qu;
    visit[x][y] = true;
    qu.push({x,y});
    while(!qu.empty()) {
        pair <int, int> u = qu.front();
        qu.pop();
        //printf("Here1\n");
        for(int i = 0; i < 4; i++) {
            //printf("Here2\n");
            tx = u.first + dx[i];
            ty = u.second + dy[i];
            //printf("%d %d: %d %d %d\n", tx, ty, valid(tx, ty), grid[tx][ty] != '.', !visit[tx][ty]);
            if(valid(tx, ty) && grid[tx][ty] != '.' && !visit[tx][ty]) {
                //printf("Here3\n");
                if(grid[tx][ty] == 'x') counter++;
                qu.push({tx, ty});
                visit[tx][ty] = true;
            }
        }
    }
    //printf("Counter: %d\n", counter);
    return counter != 0;
}

void reset()
{
    for(int i = 0; i <= n; i++) {
        for(int j = 0; j <= n; j++) {
            visit[i][j] = false;
        }
    }
}

int main()
{
    //freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);

    int t;
    scanf("%d", &t);
    for(int caseNo = 1; caseNo <= t; caseNo++) {
        reset();
        cin >> n;
        for(int i = 0; i < n; i++) {
            cin >> grid[i];
        }
        int ans = 0;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if((grid[i][j] == 'x' || grid[i][j] == '@') && !visit[i][j])
                    ans += BFS(i, j);
            }
        }
        printf("Case %d: %d\n", caseNo, ans);
    }



    return 0;
}
