#include <iostream>
#include <stdio.h>
#include <map>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)

int main()
{
    //fli();

    int n, v, vv;
    map<int, int>mm;
    cin >> n >> v;
    for(int i = 1; i <= v; i++){
        cin >> vv;
        mm[vv]++;
    }
    for(int i = 1; i <= n; i++){
        printf("%.2lf", ((double)(mm[i])/v)*100);
        cout << "%" << endl;
    }

    return 0;
}
