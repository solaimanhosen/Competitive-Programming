#include <bits/stdc++.h>
using namespace std;

#define EPS         1e-6
#define ll          long long int

int main()
{
    //freopen("in.txt", "r", stdin);

    ll t, d;
    double a, b, left, right, mid;
    cin >> t;
    while(t--) {
        cin >> d;
        left = 0;
        right = d;
        int cnt = 1;
        while(cnt <= 100000) {
            mid = (left+right)/2;
            if(mid*(d-mid)<d) {
                left = mid;
            } else if(mid*(d-mid)>d) {
                right = mid;
            } else break;
            cnt++;
        }
        double a = mid;
        double b = d-mid;
        if (fabs((a+b)-(a*b))<EPS && fabs((a+b)-d) < EPS){
            cout << "Y ";
            cout << fixed << setprecision(10) << a << " " << b << endl;
        }
        else {
            cout << "N" << endl;
        }
    }


    return 0;
}
