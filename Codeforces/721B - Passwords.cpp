#include <bits/stdc++.h>

using namespace std;



struct data
{
    int len;
    string str;
};

bool placement(struct data x1, struct data x2)
{
    return x1.len < x2.len;
}

int main()
{
    int n, k, i, stlen, secMin, secMax, c;
    string st;
    data d[105];
    // pair <int , string>
    while(cin >> n >> k)
    {
        for(i = 1; i <= n; i++)
        {
            cin >> d[i].str;
            d[i].len = d[i].str.length();
        }
        secMin = secMax = c = 0;
        bool Min = false;
        cin >> st;
        stlen = st.length();
        sort(d+1, d+n+1, placement);
        for(i = 1; i <= n; i++)
        {
            c++;
            if(d[i].len > stlen)
                break;
            if(d[i].len <= stlen && Min == false)
            {
                secMin++;
                if(d[i].len == stlen)
                    Min = true;
                if(c > k)
                    secMin += 5;
            }
            if(d[i].len <= stlen)
            {
                secMax++;
                if(c > k)
                    secMax += 5;
            }
            if(c > k)
                c = 1;
        }
        cout << secMin <<" "<< secMax << endl;
    }


    return 0;
}
