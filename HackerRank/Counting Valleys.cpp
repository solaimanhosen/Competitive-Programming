#include <stdio.h>
#include <iostream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define     MAXN        100005


int main()
{
    //fli();
    int n, counter = 0, sum = 0;
    string str;
    cin >> n;
    cin >> str;
    bool up = true;
    for(int i = 0; i < n; i++) {
        if (str[i] == 'U') sum++;
        else sum--;
        if ( sum == 0) {
            if (!up) {
                counter++;
                up = true;
            }
        }
        if (sum < 0) {
            up = false;
        }
    }
    cout << counter << endl;



    return 0;
}
