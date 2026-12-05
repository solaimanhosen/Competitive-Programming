#include <stdio.h>
#include <iostream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define     MAXN        100005

bool isLeap(int y)
{
    if(y <= 1917) return y%4==0;
    if (y%400 == 0){
        return true;
    }
    //return y%400==0;
    return (y%4==0&&y%100!=0);
}


int main()
{
    //fli();
    int y;
    cin >> y;
    if(y != 1918) {
        if(isLeap(y)) {
            cout << "12.09." << y << endl;
        }
        else {
            cout << "13.09." << y << endl;
        }
    }
    else {
        cout << "26.09.1918" << endl;
    }




    return 0;
}
