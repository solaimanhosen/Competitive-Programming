#include <bits/stdc++.h>

using namespace std;

int main()
{
    double h, m, angle;
    while(scanf("%lf:%lf", &h, &m) == 2){
        if(h == 0 && m == 0) break;

        angle = ((30 * h) + (m/60.0)*30) - (m*6);

        angle = abs(angle);

        if(angle > 180) angle = 360 - angle;
        printf("%.3lf\n", angle);
    }

    return 0;
}
