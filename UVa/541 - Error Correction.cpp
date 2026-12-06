#include <iostream>
#include <sstream>
#include <stdio.h>
#include <map>
#include <queue>
#include <string.h>

using namespace std;

#define MAX         105

int grid[MAX][MAX];


int main()
{
    //freopen("in.txt", "r", stdin);
    int n, x;
    while(cin >> n){
        if(n == 0)
            break;

        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                cin >> grid[i][j];
            }
        }
        int col = 0;
        int row = 0;
        bool result = false;
        for(int i = 1; i <= n; i++){
            int sum = 0;
            for(int j = 1; j <= n; j++){
                sum += grid[i][j];
            }
            if(sum & 1){
                if(!row){
                    row = i;
                }
                else{
                    result = true;
                }
            }
        }
        for(int i = 1; i <= n; i++){
            int sum = 0;
            for(int j = 1; j <= n; j++){
                sum += grid[j][i];
            }
            if(sum & 1){
                if(!col){
                    col = i;
                }
                else{
                    result = true;
                }
            }
        }
        if(result){
            cout << "Corrupt" << endl;
        }
        else if(! row && !col){
                cout << "OK" << endl;

        }
        else {
            cout << "Change bit (" << row << "," << col << ")" << endl;
        }

    }



    return 0;
}
