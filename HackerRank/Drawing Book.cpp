#include <stdio.h>
#include <iostream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define     MAXN        100005




int main()
{
    //fli();
    int n, p, turn = 0;
    cin >> n >> p;
    if (p != 1 && p != n) {
        int c = 0;
        if(n%2 == 0) {
            c++;
            n--;
        }
        //turn++;
        turn += min((n-p)/2+c, (p-2)/2+1);
    }
    cout << turn << endl;




    return 0;
}
