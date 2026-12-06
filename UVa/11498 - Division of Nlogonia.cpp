#include <bits/stdc++.h>

#define N           1000
#define M           1000
#define ll          long long int
#define fli()       freopen("in.txt", "r", stdin)
#define flo()       freopen("out.txt", "w", stdout)

using namespace std;

int main()
{
    //fli();
    //flo();
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int k;
    int n;
    int xcor, ycor;
    int x,y;
    while(cin >> k)
    {
        if(k == 0)
            break;
        //cout << k << endl;
        cin >> xcor >> ycor;
        //cout << xcor << " " << ycor << endl;
        while(k--)
        {
            cin >> x >> y;
            //cout << x << " " << y << endl;
            //cout << "result : " ;
            x -= xcor;
            y -= ycor;
            if(x > 0 && y > 0)
                cout << "NE" << endl;
            else if(x > 0 && y < 0)
                cout << "SE" << endl;
            else if(x < 0 && y > 0)
                cout << "NO" << endl;
            else if(x < 0 && y < 0)
                cout << "SO" << endl;
            else
                cout << "divisa" << endl;
        }
    }



    return 0;
}
